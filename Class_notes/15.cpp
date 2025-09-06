#include<iostream>
using namespace std;
class state_bank
{
    private:
    string name;
    int acc_no;
    float balance;
    public:
    static float total_balance; //declaration of static variable
    state_bank(string n, int a, float b)
    {
        this->name=n;
        this->acc_no=a;
        this->balance=b;
        total_balance+=b;
    }
    void get_details(void)
    {
        cout<<"Name: "<<this->name<<endl;
        cout<<"Account Number: "<<this->acc_no<<endl;
        cout<<"Balance: "<<this->balance<<endl;
        cout<<"Total balance of the bank: "<<total_balance<<endl;
    }
};
float state_bank:: total_balance=0; //class variable
int main()
{
    state_bank a1("A",12345,10000);
    a1.get_details();
    cout<<"Total balance of the bank: "<<state_bank::total_balance<<endl;
    state_bank a2("N",12346,20000);
    a2.get_details();   
    //cout<<"Total balance of the bank: "<<state_bank::total_balance<<endl;
    return 0;

}