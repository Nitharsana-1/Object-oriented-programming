#include<iostream>
#include<string>
using namespace std;
class bank_acct
{
    private:
    //Data members
    string name;
    float bal;
    public:
    //Methods
    /*
    void set_value(string n, float b)
    {
        this->name=n;
        this->bal=b;
    }
    */
    void get_value(void)
    {
        cout<<"Name: "<<this->name<<" Balance: "<<this->bal<<endl;
    }
    void deposit(float n1)
    {
        this->bal=this->bal+n1;
    }
    void withdrawal(float n2)
    {
        int temp=this->bal=this->bal-n2;
        if (temp>=0)
        {
            this->bal=temp;
        }
        else
        {
            cout<<"Low balance"<<endl;
        } 
    }
    bank_acct (string n1, float b)
    {
        this->name=n1;
        this->bal=b;
    }
};
int main()
{
    bank_acct a1("A",100000);
    bank_acct a2("N",200000);
    //a1.set_value("A ",100000);
    //a2.set_value("N ",200000);
    a1.get_value();
    a2.get_value();
    a1.deposit(5000);
    a2.deposit(15000);
    a1.get_value();
    a2.get_value();
    a1.withdrawal(9000);
    a2.withdrawal(5000);
    a1.get_value();
    a2.get_value();
    return 0;
}