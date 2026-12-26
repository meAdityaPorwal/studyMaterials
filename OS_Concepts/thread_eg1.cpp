
/*
Exercise 1: your first thread (basics)
Write a program that:

Has a function printNumbers() that prints the numbers 1 to 5.
Runs printNumbers() in a separate thread.
In main(), prints "Main thread done" after the thread has finished.

Focus on: std::thread, join().
Think about: what happens if you remove join()?

if we will remove t1.join(), then the function directly reaches to return 0 statement without waiting for thread completion
this will crash the program,
with this error --> program crashes with terminate called without an active exception
*/

#include <iostream>
#include <thread>
using namespace std;

void printNumbers()
{
    for(int i=1; i<=5; i++)
    {
        cout<<i<<endl;
    }
}

int main()
{
    thread t1(printNumbers);
    t1.join();
    cout<<"Main thread done"<<endl;
    return 0;
}