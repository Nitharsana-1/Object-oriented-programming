#include<iostream>
using namespace std;
int main()
{
    int a, b;
    cout<<"Enter two integers:"<<endl;
    cin>>a>>b;
    if (a>b)
    {
        cout<<"The larger number is:"<<a<<endl;
    }
    else
    {
        cout<<"The larger number is:"<<b<<endl;
    }
    return 0;
}