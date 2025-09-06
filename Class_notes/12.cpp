#include<iostream>
#include<string>
using namespace std;
class details
{
    private:
    string name;
    string city;
    string state;
    int mark;
    public:
    void set_value(string nm, string c, string s, int mk)
    {
        name=nm;
        city=c;
        state=s;
        mark=mk;
    }
    void get_value(void)
    {
        cout<<"Name: "<<name<<" Mark: "<<mark<<" City: "<<city<<" State: "<<state<<endl;
    }
};
int main()
{
    details d1;
    string name;
    string city;
    string state;
    int mark;
    cout<<"Enter the name city state and marks:";
    cin>>name>>city>>state>>mark;
    d1.set_value(name,city,state,mark);
    d1.get_value();
    return 0;
}