// Parameterized Constructor
// It will take parameters as ar argument.
// Through this, we can provide initial values to an object at the time of creating of the object.

#include <iostream>
#include <string>
using namespace std:

class Student
{
    private:
        int rollNo;
        string name;
    
    public:
        Student(int r, string s)
        {
            rollNo = r;
            name = s;
        }
        void Display()
        {
            cout<<"Roll No: "<< rollNo <<", Name: "<< name <<"\n";
        }
};

int main()
{
    // Student s = Student(100, "Aditya");
    Student s(100, "Aditya"); // Direct Initialization -- we will use this way
    s.display();
    return 0;
}

