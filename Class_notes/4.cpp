#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"Enter a number: "<<endl;
    cin>>a;
    if (a%5==0)
    {
        cout<<"Divisible by 5"<<endl;
    }
    else if (a%7==0)
    {
        cout<<"Divisible by 7"<<endl;
    }
    else if (a%5==0 & a%7==0)
    {
        cout<<"Divisible by both 5 and 7"<<endl;
    }
    else
    {
        cout<<"Not divisible by both 5 and 7"<<endl;
    }
    return 0;

}