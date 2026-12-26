// Polymorphism
// Method Overloading

#include<bits/stdc++.h>
using namespace std;

class ShapeCalculator
{
    private:
        int radius, length, width, height, base1, base2;
    
    public:
        void area(int radius)
        {
            this->radius = radius;
            int areaOfCircle = 3.14 * radius * radius;
            cout<<"Area of Circle : "<<areaOfCircle<<endl;
        }

        void area(int length, int width)
        {
            this->length = length;
            this->width = width;
            int areaOfRectangle = length * width;
            cout<<"Area of Rentangle : "<<areaOfRectangle<<endl;
        }

        void area(int base1, int base2, int height)
        {
            this->base1 = base1;
            this->base2 = base2;
            this->height = height;
            int areaOfTrapezoid = ((base1 + base2) * height) / 2;
            cout<<"Area of Trapezoid : "<<areaOfTrapezoid<<endl;
        }
};

int main()
{
    ShapeCalculator sc;
    sc.area(2);
    sc.area(2, 3);
    sc.area(2, 3, 2);
    return 0;
}