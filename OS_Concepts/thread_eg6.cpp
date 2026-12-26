/*
Exercise 6: even and odd printer (common interview question)
Two threads print the numbers 1 to 10 in order:

Thread A prints only the odd numbers.
Thread B prints only the even numbers.
The output must be 1 2 3 4 5 6 7 8 9 10, alternating between the threads.

Focus on: std::condition_variable and taking turns between threads. This is a small version of the producer–consumer pattern from your OS notes.
*/


#include <iostream>
#include <thread>
#include <mutex>
#include <condition_variable>
using namespace std;

mutex m;
condition_variable cv;
int number = 1;          // shared: the next number to print
const int MAX = 10;

void printOdd()
{
    while (true)
    {
        unique_lock<mutex> lock(m);

        // Sleep until it's an odd number's turn, or all numbers are done
        cv.wait(lock, [] { return number % 2 == 1 || number > MAX; });

        if (number > MAX)        // all numbers printed, so stop
            break;

        cout << "T1 : " << number << endl;
        number++;                // now it's the even thread's turn

        cv.notify_all();         // wake the other thread
    }
    cv.notify_all();             // on the way out, wake the other thread so it can stop too
}

void printEven()
{
    while (true)
    {
        unique_lock<mutex> lock(m);

        // Sleep until it's an even number's turn, or all numbers are done
        cv.wait(lock, [] { return number % 2 == 0 || number > MAX; });

        if (number > MAX)
            break;

        cout << "T2 : " << number << endl;
        number++;                // now it's the odd thread's turn

        cv.notify_all();
    }
    cv.notify_all();
}

int main()
{
    thread t1(printOdd);
    thread t2(printEven);

    t1.join();
    t2.join();

    cout << "Done" << endl;
    return 0;
}