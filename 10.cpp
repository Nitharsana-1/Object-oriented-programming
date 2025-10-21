#include <iostream>
using namespace std;            
class Shape 
{
    public:
    virtual void area()=0; 
};
class Circle:public Shape 
{
    private:
    float radius;
    public:
    Circle(float r) 
    {
        radius=r;
    }
    void area() 
    {
        float result=3.14*radius*radius;
        cout<<"Circle Area:"<<result<<endl;
    }
};
class Square:public Shape 
{
    private:
    float side;
    public:
    Square(float s) 
    {
        side=s;
    }
    void area() 
    {
        float result=side*side;
        cout<<"Square Area:"<<result<<endl;
    }
};
int main()
{
    Shape *s1=new Circle(1.0);
    Shape *s2=new Square(2.0);
    s1->area(); 
    s2->area();
    return 0;
}
