#include <iostream>
using namespace std;
class Sports;
class Student 
{
    private:
    string name;
    int marks;
    public:
    Student(int m,string n) 
    {
        name=n;
        marks=m;
    }
    friend void display(Student s,Sports sp);
};
class Sports 
{
private:
    int score;
public:
    Sports(int s) 
    {
        score=s;
    }
    friend void display(Student s,Sports sp);
};
void display(Student s,Sports sp) 
{
    cout<<"Name:"<<s.name<<endl;
    cout<<"Marks:"<<s.marks<<endl;
    cout<<"Score:"<<sp.score<<endl;
}
int main() 
{
    Student st(95,"A");
    Sports sp(40);
    display(st,sp);
    return 0;
}
