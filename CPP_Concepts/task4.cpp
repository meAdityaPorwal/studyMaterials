// Inheritance
#include<bits/stdc++.h>
using namespace std;

class Employee
{
    private:
        string employeeName;
        int employeeID;
    
    public:
        Employee(string employeeName, int employeeID)
        {
            this->employeeName = employeeName;
            this->employeeID = employeeID; 
        }

        virtual void displayDetails()
        {
            cout<<"Name : "<<employeeName<<endl;
            cout<<"Id : "<<employeeID<<endl;
        }

        virtual ~Employee() {}
};

class Manager : public Employee
{
    private:
        int teamSize;
    
    public:
        Manager(string name, int id, int teamSize) : Employee(name, id)
        {
            this->teamSize = teamSize;
        }

        void displayDetails() override
        {
            Employee::displayDetails();
            cout<<"Team Size : "<<teamSize<<endl;
        }
};

class Engineer : public Employee
{
    private:
        string specialization;
    
    public:
        Engineer(string name, int id, string specialization) : Employee(name, id)
        {
            this->specialization = specialization;
        }

        void displayDetails() override
        {
            Employee::displayDetails();
            cout<<"Specialization : "<<specialization<<endl;
        }
};

// ---------


Why do we need to call the constructor like this?

Engineer(string name, int id, string specialization) : Employee(name, id)
-- because I want to print emplyee name and id in manager and engineer class as well

-- The name and ID are stored in the Employee part of the object, and only Employee's constructor can set them. The : Employee(name, id) part passes the values up to it

What a Manager object looks like in memory

Manager object
┌─────────────────────────────┐
│  Employee part              │
│    employeeName = "Jax"     │  ← set by Employee's constructor
│    employeeID   = 101       │
├─────────────────────────────┤
│  Manager part               │
│    teamSize = 8             │  ← set by Manager's constructor
└─────────────────────────────┘

Every Manager contains an Employee inside it. That inner part has to be built, with its name and ID, before the Manager part.

Why Manager can't set the name and ID itself
They're private to Employee. Manager inherits them, so they exist inside the object, but it can't access them:


Manager(string name, int id, int teamSize)
{
    employeeName = name;   // ❌ error: employeeName is private in Employee
}

The only code that can set them is Employee's own, so you have to go through its constructor.

The parent is always built first. When you create a Manager, C++ runs Employee's constructor before Manager's constructor body starts. The initializer list is the only place to tell it which values to use. If you leave it out, C++ tries Employee() with no arguments, which doesn't exist here, so you get a compile error.

How the values flow

Manager m("Jax", 101, 8);

"Jax", 101, 8
     │
     ▼
Manager(name, id, teamSize) : Employee(name, id)
     │                              │
     │                              ▼
     │                  Employee's constructor runs FIRST
     │                  → employeeName = "Jax", employeeID = 101
     ▼
Manager's body runs NEXT
→ teamSize = 8
Later, Employee::displayDetails() inside Manager::displayDetails() prints the name and ID that the Employee constructor saved. Without : Employee(name, id), those values would never get into the object, so there would be nothing to print.

In short: the parent's data is set by the parent's constructor. The child receives all the values, keeps its own, and passes the parent's values up through the initializer list.

