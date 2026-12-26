// scoped_lock: opposite lock order, but NO deadlock
// (scoped_lock locks all mutexes together using a deadlock-avoidance algorithm)

#include <iostream>
#include <thread>
#include <mutex>
#include <chrono>
using namespace std;

mutex m1;
mutex m2;

void threadA()
{
    scoped_lock lock(m1, m2);          // order: m1, m2
    cout << "A: got both locks" << endl;

    this_thread::sleep_for(chrono::milliseconds(100));   // hold both for a while

    cout << "A: releasing both locks" << endl;
}                                      // both unlocked automatically here

void threadB()
{
    scoped_lock lock(m2, m1);          // OPPOSITE order: m2, m1, still safe
    cout << "B: got both locks" << endl;

    this_thread::sleep_for(chrono::milliseconds(100));

    cout << "B: releasing both locks" << endl;
}

int main()
{
    thread t1(threadA);
    thread t2(threadB);

    t1.join();
    t2.join();

    cout << "Done" << endl;            // reached: no deadlock
    return 0;
}