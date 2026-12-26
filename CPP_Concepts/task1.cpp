#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
        int rollNumber;
        string stuName;
    
    public:
        void setDetails(string name, int value)
        {
            stuName = name;
            rollNumber = value;
        }

        void displayDetails()
        {
            cout<<"Name: "<<stuName<<endl;
            cout<<"RollNumber: "<<rollNumber<<endl;
        }
};

int main()
{
    Student s1;
    s1.setDetails("Aditya", 101);
    s1.displayDetails();
    return 0;
}