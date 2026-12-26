// Similar Concept as Copy Constructor

// Shallow Copy

/*
Here we are copying only memeber values.
Actual content is passed, like int, float, string values
In case of Pointers -- Addresses should be passed.
*/


// Limitations of Shallow Copy

// 1. Changes in one object will affect the other too.
// 2. Destructor of s1 and s2 are trying to delete the same memory twice, casuing double deletion problem.

#include <iostream>
#include <cstring>

class Student
{
    char* name;
    public:
        Student(const char* n)
        {
            name = new char[strlen(n) + 1];
            strcpy(name, n);
        }
        void setName(const char* n)
        {
            strcpy(name, n);
        }
        void display()
        {
            cout<<"Name: "<<name<<"\n";
        }
};

int main()
{
    Student s1("John");
    Student s2 = s1;
    s2.setName("Mike");
    s1.display();
    s2.display();
    return 0;
}

// Output Mike \n Mike

//-----------------------------------

#include <iostream>
#include <cstring>

class Student
{
    char* name;
    public:
        Student(const char* n)
        {
            name = new char[strlen(n) + 1];
            strcpy(name, n);
        }
        void setName(const char* n)
        {
            strcpy(name, n);
        }
        void display()
        {
            cout<<"Name: "<<name<<"\n";
        }
        ~Student()
        {
            delete[] name;
        }
};

int main()
{
    Student s1("John");
    Student s2 = s1;
    s2.setName("Mike");
    s1.display();
    s2.display();
    return 0;
}
