#include <iostream>
using namespace std;
class Person 
{
    private:
    string name;
    int age;
    public:
    Person(string n,int a) 
    {
        name=n;
        age=a;
    }
    void get() 
    {
        cout<<"Name:"<<name<<endl;
        cout<<"Age:"<<age<<endl;
    }
};
class Employee:public Person 
{
    private:
    int empID;
    public:
    Employee(string n,int a,int id):Person(n,a) 
    {
        empID=id;
    }
    int getEmpID() 
    {
        return empID;
    }
};
class Manager:public Employee 
{
    private:
    int teamSize;
    public:
    Manager(string n,int a,int id,int t):Employee(n,a,id) 
    {
        teamSize=t;
    }
    void display() 
    {
        get();
        cout<<"Employee ID:"<<getEmpID()<<endl;
        cout<<"Team Size:"<<teamSize<<endl;
    }
};
int main() 
{
    Manager m("A",20,1001,5);
    m.display();
    return 0;
}
