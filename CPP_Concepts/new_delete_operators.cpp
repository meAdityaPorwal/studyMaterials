// New -- keyword use to create a dynamic array.
// Delete -- keyword use to dealocate/delete the dynamic array from memory. 
// Here these two keywords use Heap memory to create the dynamic array.

// Syntax: pointer_variable = new data_type[size]
// delete[] pointer_variable

#include <iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int *p = new int[n];

    for(int i=0; i<n; i++)
    {
        cout<<"Enter Value: "<<i+1<<": ";
        cin>>p[i]; 
    }

    for(int i=0; i<n; i++)
    {
        cout<<p[i]<<" ";
    }

    delete[] p;
    return 0;
}