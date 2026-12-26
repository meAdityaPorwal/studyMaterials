// Two Thread at once

#include <iostream>
#include <thread>
using namespace std;

void task(string name)
{
    for(int i=0; i<=3; i++)
    {
        cout<<name<<" : "<<i<<endl;
    }
}

int main()
{
    thread t1(task, "T1");
    thread t2(task, "T2");

    t1.join();
    t2.join();

    // The output order may change every time you run it, and lines may even get mixed up.  
    // That's normal: both threads are writing to the screen at the same time.
    cout << "Both finished" << endl;
    return 0;
}