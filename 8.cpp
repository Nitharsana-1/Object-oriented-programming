#include <iostream>
using namespace std;
class Print
{
    public:
    void print(int x) 
    {
        cout<<"Printing int:"<<x<<endl;
    }
    void print(string s) 
    {
        cout<<"Printing string:"<<s<<endl;
    }
};
class Base 
{
    public:
    virtual void show() 
    {
        cout<<"Base class show"<<endl;
    }
};
class Derived:public Base 
{
    public:
    void show() //override 
    {
        cout<<"Derived class show"<<endl;
    }
};
int main() 
{
    Print p;
    p.print(10);       
    p.print("A");
    Base* b;
    Derived d;
    b=&d;
    b->show();        
    return 0;
}
