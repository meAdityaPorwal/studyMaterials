// Deadlock resolved: consistent lock order (both threads lock m1 first, then m2)

#include <iostream>
#include <thread>
#include <mutex>
#include <chrono>
using namespace std;

mutex m1;
mutex m2;

void threadA()
{
    // TODO 1: lock m1, print "A: locked m1"
    lock_guard<mutex> lockM1(m1);
    cout<<"A: locked m1"<<endl;

    // TODO 2: sleep for 100 ms
    this_thread::sleep_for(chrono::milliseconds(100));

    // TODO 3: print "A: waiting for m2", then lock m2
    cout << "A: waiting for m2" << endl;
    lock_guard<mutex> lockM2(m2);

    cout << "A: got both locks" << endl;
}

void threadB()
{
    // TODO 4: lock m1 (same order as A), print "B: locked m1"
    lock_guard<mutex> lockM1(m1);
    cout<<"B: locked m1"<<endl;

    // TODO 5: sleep for 100 ms
    this_thread::sleep_for(chrono::milliseconds(100));
    
    // TODO 6: print "B: waiting for m2", then lock m2
    cout<<"B: waiting for m2"<<endl;
    lock_guard<mutex> lockM2(m2);

    cout << "B: got both locks" << endl;
}

int main()
{
    thread t1(threadA);
    thread t2(threadB);

    t1.join();
    t2.join();

    cout << "Done" << endl;    // reached now: no deadlock
    return 0;
}