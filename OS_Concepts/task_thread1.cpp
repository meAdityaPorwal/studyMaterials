// Thread Exercise 1

#include <iostream>
#include <thread>
using namespace std;

void sayHello()
{
    cout<<"Hello from thread"<<endl;
}

int main()
{
    thread t1(sayHello); 
    // it will create a new thread t1, which immediately starts running sayHello() function, in parallel with main function.
    // we need to pass the function name without paranthesis.

    t1.join();
    // main function stops here, and wait until t1 thread has finished.
    /*
    if we will not call t1.join() method here the program reaches to main() function and return 0, while the thread object still exists and hasn't being joined.
    Because of this, program crashes with 
    terminate called without an active exception
    Aborted
    */
    return 0;
}