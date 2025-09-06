#include<iostream>
using namespace std;
class Employee
{
    private:
    int id;
    int salary;
    public:
    void set(int i,int s)
    {
        id=i;
        salary=s;
    }
    void get()
    {
        cout<<"Id of the employee is: "<<id<<endl;
        cout<<"Salary of the employee is: "<<salary<<endl;
    }
};
int main()
{
    Employee e1,e2;
    e1.set(7706,100000);
    e1.get();
    e2.set(1237,200000);
    e2.get();
    return 0;
}