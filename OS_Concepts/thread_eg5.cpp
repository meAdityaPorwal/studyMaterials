// Parallel Sum

/*
Exercise 5: split the work (parallel sum)
Given vector<int> nums with the numbers 1 to 1,000,000:

Thread 1 sums the first half.
Thread 2 sums the second half.
main() adds the two partial sums and prints the total. The expected answer is 500000500000.
Focus on: giving each thread its own variable, so no lock is needed, and passing variables by reference with std::ref.
Think about: what type should the sum be?
*/

#include <iostream>
#include <thread>
#include <vector>
using namespace std;

// Each thread sums its own part and writes into its OWN result variable
void partialSum(const vector<int>& nums, int start, int end, long long& result)
{
    long long total = 0;
    for (int i = start; i <= end; i++)
    {
        total += nums[i];
    }
    result = total;
}

int main()
{
    // Build the data ONCE
    vector<int> nums;
    for (int i = 1; i <= 1000000; i++)
        nums.push_back(i);

    long long sum1 = 0, sum2 = 0;

    // cref(nums): pass the vector by const reference (no copy)
    // ref(sum1):  pass the result by reference so the thread can write to it
    thread t1(partialSum, cref(nums), 0, 499999, ref(sum1));
    thread t2(partialSum, cref(nums), 500000, 999999, ref(sum2));

    t1.join();
    t2.join();

    cout << "Sum1: " << sum1 << endl;
    cout << "Sum2: " << sum2 << endl;
    cout << "Total: " << sum1 + sum2 << endl;
    return 0;
}

// A race condition needs two threads to touch the same data and at least one of them to write it. 
// Here, no data is both shared and written, so it's safe without any locks. Designing it this way, so that each thread works on its own data, is the fastest way to use threads.


