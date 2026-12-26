// Copy Constructor
// Used to create a new object as the copy of the existing object.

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

        Student(const Student &s)
        {
            rollNo = s.rollNo;
            name = s.name;
        }

        void Display()
        {
            cout<<"Roll No: "<< rollNo <<", Name: "<< name <<"\n";
        }
};

int main()
{
    // Student s = Student(100, "Aditya");
    Student s1(100, "Aditya"); // Direct Initialization -- we will use this way
    s1.display();

    Student s2 = s1;
    // Student s2(s1); // we can write it like this way also
    s2.display();
    return 0;
}
