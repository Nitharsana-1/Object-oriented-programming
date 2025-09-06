#include<iostream>
using namespace std;
class Rectangle
{
    private:
    int length;
    int width;
    public:
    void set(int l,int w)
    {
        length=l;
        width=w;
    }
    void get()
    {
        cout<<"Length of the rectangle is: "<<length<<endl;
        cout<<"Width of the rectangle is: "<<width<<endl;
        cout<<"Area of the rectangle is: "<<length*width<<endl;
    }
};
int main()
{
    Rectangle r1;
    r1.set(100,20);
    r1.get();   
    return 0;
}