// Fix the race condition

/*
Exercise 4: fix the race condition
Fix Exercise 3 in two different ways:

(a) with a std::mutex and lock_guard
(b) with std::atomic<int>
Think about: where should the lock go, inside the loop or around the whole loop? What's the trade-off?

// Output -- 200000

-- Whichever thread reaches that line first gets the lock, t1 or t2 anybody will reach to the lock.
*/

#include <iostream>
#include <thread>
#include <mutex>
using namespace std;

mutex m;

int counter = 0;

void increment()
{
    lock_guard<mutex> lock(m);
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

// Verison 2

#include <iostream>
#include <thread>
#include <atomic>
using namespace std;

atomic<int> counter(0);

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

/*

    Mutex vs atomic
            mutex + lock_guard	                                        atomic<int>
Result	    ✅ 200000	                                               ✅ 200000
How	        Locks a whole section of code	                            A single operation that can't be split (hardware)
Speed	    Slower (threads may sleep and be woken)	                    Faster (no locking or sleeping)
Protects	Any amount of code: several variables, cout, a vector 	    Only one variable, with simple operations (++, --, +=, load, store)

*/