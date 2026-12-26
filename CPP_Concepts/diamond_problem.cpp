#include <iostream>
using namespace std;

class A {
public:
    int x = 10;
    void show() { cout << "A::show\n"; }
};

class B : public A {};
class C : public A {};
class D : public B, public C {};

int main() {
    D d;
    d.show();   // ERROR: ambiguous — B::A::show or C::A::show?
    d.x = 5;    // ERROR: ambiguous — which copy of x?
}

// ---------------------------------------

// One more thing, here it will call base class constructor twice, which is also wrong.

#include <iostream>
using namespace std;

class A {
public:
    int x = 10;
    A()
    {
        cout<<"A Class constructor"<<endl;
    }
    void show() { cout << "A::show\n"; }
};

class B : public A 
{
    B()
    {
        cout<<"B Class constructor"<<endl;
    }
};

class C : public A 
{
    C()
    {
        cout<<"C Class constructor"<<endl;
    }
};

class D : public B, public C 
{
    D()
    {
        cout<<"D Class constructor"<<endl;
    }
};

int main() {
    D d;
    d.show();   // ERROR: ambiguous — B::A::show or C::A::show?
    d.x = 5;    // ERROR: ambiguous — which copy of x?
}

//-----------------------

// Diamond Problem --
// The diamond problem occurs in multiple inheritance when a class inherits from two classes that share a common base class. 
// The derived class then gets two copies of that base, so access to its members becomes ambiguous. 
// We can fix it (both of the issues) with virtual inheritance.

// Like this

#include <iostream>
using namespace std;

class A {
public:
    int x = 10;
    void show() { cout << "A::show\n"; }
};

class B : virtual public A {};
class C : virtual public A {};
class D : public B, public C {};

int main() {
    D d;
    d.show();   // ERROR: ambiguous — B::A::show or C::A::show?
    d.x = 5;    // ERROR: ambiguous — which copy of x?
}

