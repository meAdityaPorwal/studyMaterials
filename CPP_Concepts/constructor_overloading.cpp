// Constructor Overloading
// Just like function overloading, we can define multiple constructors in the same class with different order of parameters.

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
    Student s1;
    s1.display();

    Student s2(100, "Aditya"); // Direct Initialization -- we will use this way
    s2.display();
    return 0;
}


