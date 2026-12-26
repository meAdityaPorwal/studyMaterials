// It is used to overcome the problems came in shallow copy.
// Addressing the limitations of Shallow COpy

// Deep Copy
// Means copying the actual content pointed by the pointer.
// Ensures each object has its own independent copy of the data.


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
        Student(const Student &s)
        {
            name = new char[strlen(s.name) + 1];
            strcpy(name, s.name); // Now it will create an another array, where we are copying first array data into another array.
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
            delete[] name;  // It will automatically handle double deletion problem, as we have already create two different objects.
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


// Output: John \n Mike

