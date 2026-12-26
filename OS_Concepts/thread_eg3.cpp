// Race Condition in Threading

/*
Exercise 3: race condition (break it on purpose)
Create a global int counter = 0;.
Write increment(), which runs counter++ 100,000 times.
Start two threads that both run increment(), join them, and print counter.
Expected: 200,000. What do you get? Run it several times.

That's the race condition you were looking for. The loop is right now as well: 1 to <= 100000 runs exactly 100,000 times, so the correct total is 200,000.

Run	    Result	    Updates lost
1	    150,844	    49,156
2	    113,458	    86,542
The values are random because the OS decides when each thread runs and when it's paused, and that timing is different on every run. Each time both threads read the same old value of counter, one of their increments is lost. How many times that happens depends on the timing, so the total changes every run.

Takeaway: when several threads change the same variable without protection, the result is wrong and unpredictable. That's what a race condition means.

*/

#include <iostream>
#include <thread>
using namespace std;

int counter = 0;

void increment()
{
    for(int i=1; i<=100000; i++)
    {
        counter++;
    }
}

int main()
{
    thread t1(increment);
    thread t2(increment);

    t1.join();
    t2.join();
    cout<<counter<<endl;
    return 0;
}