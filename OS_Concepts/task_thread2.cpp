// Passing the Arguments with a thread

#include <iostream>
#include <thread>
using namespace std;

void greet(string name, int times)
{
    for(int i=0; i<times; i++)
    {
        cout<<"Hello "<<name<<endl;
    }
}

int main()
{
    thread t1(greet, "ADitya", 5);
    // Put the arguments after the function name
    
    t1.join();
    return 0;
}