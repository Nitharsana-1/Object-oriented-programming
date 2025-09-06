#include<iostream>
#include<string>
using namespace std;
class details
{
    private:
    int roll;
    float marks;
    string name;
    public:
    void set_value(string nm, int rn, float m)
    {
        name=nm;
        roll=rn;
        marks=m; 
    }  
    void get_value(void)
    {
        cout<<" Name: "<<name<<" Marks:"<<marks<<" Roll_no: "<<roll<<endl;
    }
};
int main()
{
    details d1;
    d1.set_value("A.N",45,91);
    d1.get_value();
    return 0;
}