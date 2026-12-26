// Constructors
// It is a special member function that is used to initialize objects of its own class.
// It has same name as class and have no return type.
// It will invoke/called automatically when an object of the class is created.
//

// Default Constructor
// It will invoke/called automatically when an object of the class is created without providing any arguments.

#include <iostream>
#include <string>
using namespace std:

class Student
{
    private:
        int rollNo;
        string name;
    
    public:
        Student()
        {
            rollNo = 0;
            name = "Unknown";
        }
        void Display()
        {
            cout<<"Roll No: "<< rollNo <<", Name: "<< name <<"\n";
        }
};

int main()
{
    Student s;
    s.display();
    return 0;
}

// Through the default constructor, we can provide default values to the private data members through an object.
// If constuctor is not defined, then compiler will define the default constructor.
// Then compiler will provide garbage values.


