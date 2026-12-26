// Parallel Sum using async/future

#include <iostream>
#include <future>
#include <vector>
using namespace std;

long long partialSum(const vector<int>& nums, int start, int end)
{
    long long total = 0;
    for (int i = start; i <= end; i++)
    {
        total += nums[i];
    }
    return total;
}

int main()
{
    // Build the data ONCE
    vector<int> nums;
    for (int i = 1; i <= 1000000; i++)
        nums.push_back(i);

    future<long long> f1 = async(launch::async, partialSum, cref(nums), 0, 499999);
    future<long long> f2 = async(launch::async, partialSum, cref(nums), 500000, 999999);

    long long sum1 = f1.get();
    long long sum2 = f2.get();

    cout << "Sum1: " << sum1 << endl;
    cout << "Sum2: " << sum2 << endl;
    cout << "Total: " << sum1 + sum2 << endl;
    return 0;
}


