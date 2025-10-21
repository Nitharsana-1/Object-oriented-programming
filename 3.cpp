#include <iostream>
using namespace std;
class Shape 
{
    private:
    int length;
    int breadth;
    public:
    Shape(int l,int b) 
    {
        length=l;
        breadth=b;
    }
    int getl() 
    {
        return length;
    }
    int getb() 
    {
        return breadth;
    }
};
class Rectangle:public Shape 
{
    public:
    Rectangle(int l,int b):Shape(l,b) {}
    int area() 
    {
        return getl()*getb();
    }
    int perimeter() 
    {
        return 2*(getl()+getb());
    }
    void display() 
    {
        cout<<"Area:"<<area()<<endl;
        cout<<"Perimeter:"<<perimeter()<<endl;
    }
};
int main() 
{
    Rectangle r(1,2);
    r.display();
    return 0;
}
