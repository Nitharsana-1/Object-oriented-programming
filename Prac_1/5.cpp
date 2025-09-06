#include<iostream>
using namespace std;
int main()
{
    int i;
    cout<<"Enter any integer:"<<endl;
    cin>>i;
    if (i>0)
    {
        cout<<"POSITIVE"<<endl;
    }
    else if (i<0)
    {
        cout<<"NEGATIVE"<<endl;
    }
    else
    {
        cout<<"ZERO"<<endl;
    }
}