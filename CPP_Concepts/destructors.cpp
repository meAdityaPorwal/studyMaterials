// Destructors
// A special member function that is automatically called when an object goes out of the scope or is explicitely deleted.
// WE used to delete the data members
// One destructor per class,
// It does not have parameters and return type.

#include <iostream>
using namespace std;

class Array
{
    private:
        int *data;
        int size;
    
    public:
        Array(int s)
        {
            size = s;
            data = new int[size];
            cout<<"Array of size: "<<size<<" created \n";
        }

        ~Array()
        {
            delete[] data;
            cout<<"Array of size: "<<size<<"destroyed. \n";
        }
};

int main()
{
    Array a1(5);
    return 0;
}

/*
Output
Array of size 5 created
Array of size 5 destroyed
*/


// ---------


int main()
{
    Array a1(5);
    Array a2(10);
    return 0;
}

/*
Output
Array of size 5 created
Array of size 10 created
Array of size 10 destroyed
Array of size 5 destroyed
*/


/*
Here order of destructor should be
first it will delete second object, then first object.
*/