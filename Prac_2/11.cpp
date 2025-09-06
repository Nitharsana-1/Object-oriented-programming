#include<iostream>
using namespace std;
int main()
{
    int a,b;
    long result=1;
    cout<<"Enter a number(a) and its power(b) to calculate:"<<endl;
    cin>>a>>b;
    int count=0;
    while(count<b)
    {
        result=result*a;
        count++;
    }
    cout<<"Result is: "<<result<<endl;
    return 0;
}