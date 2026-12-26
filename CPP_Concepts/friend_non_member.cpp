class Box
{
    private:
        int length;
        int breadth;
    
    public:
        void setData(int l. int b)
        {
            length = l;
            breadth = b;
        }

        int getLength()
        {
            return length;
        }
        int getBreadth()
        {
            return breadth;
        }

};

int calculateArea(Box b)
{
    return b.getLength() * b.getBreadth();
}

int main()
{
    Box b1;
    b1.setData(100, 20);
    int area = b1.calculateArea(b1);
    cout<<"area : "<<area;
    return 0;
}






// Problem -- now everybody will access length and breadth parameters 
// which is a wrong way to do this.


//-----------------------------------------------------------------

class Box
{
    private:
        int length;
        int breadth;
    
    public:
        void setData(int l. int b)
        {
            length = l;
            breadth = b;
        }

        friend int calculateArea(Box b);

};

int calculateArea(Box b)
{
    return b.length * b.breadth;
}

int main()
{
    Box b1;
    b1.setData(100, 20);
    int area = b1.calculateArea(b1);
    cout<<"area : "<<area;
    return 0;
}