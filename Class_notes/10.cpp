#include<iostream>
#include<string>
using namespace std;
class details
{
    private:
    int roll;
    int mk1,mk2,mk3,mk4,mk5;
    string name;
    public:
    void set_value(string nm, int rn, int m1,int m2,int m3,int m4,int m5)
    {
        name=nm;
        roll=rn;
        mk1=m1;
        mk2=m2;
        mk3=m3;
        mk4=m4;
        mk5=m5;
    }  
    void get_value(void)
    {
        float avg;
        avg=(mk1+mk2+mk3+mk4+mk5)/5;
        cout<<" Name: "<<name<<" Roll_no: "<<roll<<"Mark1: "<<mk1<<"Mark2: "<<mk2<<"Mark3: "<<mk3<<"Mark4: "<<mk4<<"Mark5: "<<mk5<<"Average: "<<avg<<endl;
    }
};
int main()
{
    details d1;
    d1.set_value("A.N",45,91,92,93,94,95);
    d1.get_value();
    return 0;
}