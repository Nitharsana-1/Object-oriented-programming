#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number: "<<endl;
    cin>>n;
    int ori=n;
    int temp=n;
    int digits=0;
    while(temp!=0)
    {
        temp/=10;
        digits++;
    } 
    temp=n;
    int sum=0;  
    while(temp!=0)
    {
        int digit=temp%10;
        sum+=pow(digit,digits);
        temp/=10;
    }
    if (sum==ori)
    {
        cout<<"ARMSTRONG"<<endl;
    }
    else
    {
        cout<<"NOT AN ARMSTRONG"<<endl;
    }
    return 0;
}