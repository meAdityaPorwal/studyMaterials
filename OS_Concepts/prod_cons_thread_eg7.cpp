// Producer-Consumer Problem


#include <iostream>
#include <thread>
#include <mutex>
#include <condition_variable>
#include <queue>
using namespace std;

mutex m;
condition_variable cv;
queue<int> buffer;
const int CAPACITY = 3;
const int TOTAL = 10;

void producer()
{
    for (int i = 1; i <= TOTAL; i++)
    {
        unique_lock<mutex> lock(m);

        // TODO 1: wait until the buffer is NOT full
        cv.wait(lock, [] 
            { 
                return buffer.size() < CAPACITY; 
            });
        // TODO 2: push i into the buffer, print "Produced: " << i
        buffer.push(i);
        cout<<"Produced: "<<i<<endl;

        // TODO 3: notify
        cv.notify_all();
    }
}

void consumer()
{
    for (int i = 1; i <= TOTAL; i++)
    {
        unique_lock<mutex> lock(m);

        // TODO 4: wait until the buffer is NOT empty
        cv.wait(lock, [] 
            { 
                return ! buffer.empty(); 
            });
        
        // TODO 5: read the front item, pop it, print "Consumed: " << item
        int item = buffer.front();
        buffer.pop();
        cout<<"Consumed: "<<item<<endl;
        
        // TODO 6: notify
        cv.notify_all();
    }
}

int main()
{
    thread p(producer);
    thread c(consumer);

    p.join();
    c.join();

    cout << "Done" << endl;
    return 0;
}

----------------------------

Follow-up questions interviewers often ask about this code
1. "Why does cv.wait take a condition? Why not just call cv.wait(lock)?"
Because of spurious wakeups: a thread can wake up even though nobody called notify. With the condition, wait checks again after waking and goes back to sleep if it isn't actually that thread's turn. It also covers the case where the notify happened before the thread started waiting.

2. "Why notify_all() and not notify_one()?"
Producer and consumer share one condition_variable. notify_one() might wake a thread of the wrong kind, which would just go back to sleep, while the thread that could make progress keeps sleeping. notify_all() wakes everyone, and each one checks its own condition. A better design uses two condition variables, notFull and notEmpty, so each side can use notify_one() on exactly the right one.

3. "What changes with multiple producers and consumers?"
This code already handles them safely, because the condition is checked under the lock. The only thing to change is how the consumers know when to stop: with several consumers, none of them knows it should take exactly 10 items. A common fix is a shared done flag, which the producer sets when it's finished.

4. "Why release the lock while waiting?"
cv.wait releases the mutex while the thread sleeps. Otherwise the producer would sleep while holding the lock, the consumer could never get in to make space, and the program would deadlock.

If you can explain those four answers in your own words, you've covered producer–consumer well.
----------------------------