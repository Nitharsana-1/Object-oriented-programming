#include<iostream>
#include<string>
using namespace std;
class details
{
    public:
    int roll;
    float marks;
    string name;
};
int main()
{
    details d1;
    d1.name = "A.N";
    d1.marks = 91.1;
    d1.roll = 45;
    cout<<"Name: "<<d1.name<<" Marks: "<<d1.marks<<" Roll_no: "<<d1.roll<<endl;
    return 0;
}