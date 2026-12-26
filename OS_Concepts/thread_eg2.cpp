/*
Exercise 2: passing arguments
Write a function printRange(int start, int end, string threadName) that prints the numbers from start to end with the thread's name, like T1: 1.

Start two threads:

T1 prints 1 to 5
T2 prints 6 to 10
Focus on: passing arguments to a thread.
Think about: run it a few times. Why does the output order change, and why do lines sometimes get mixed up?

Reason -- because both of the thread are running in parallel and trying to print the output on the same console that's why we are seeing output as mixed up.
*/

#include <iostream>
#include <thread>
using namespace std;

void printRange(int start, int end, string threadName)
{
    for(int i=start; i<=end; i++)
    {
        cout<<threadName<<": "<<i<<endl;
    }
}

int main()
{
    thread t1(printRange, 1, 5, "T1");
    thread t2(printRange, 6, 10, "T2");

    t1.join();
    t2.join();
    return 0;
}