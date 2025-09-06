#include<iostream>
using namespace std;
class Student
{
    private:
    string name;
    int age;
    public:
    void set_values(string n,int a)
    {
        name=n;
        age=a;
    }
    void get_values()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
int main()
{
    Student s1;
    s1.set_values("A",18);
    s1.get_values();
    return 0;
}