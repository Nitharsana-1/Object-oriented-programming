#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number:"<<endl;
    cin>>n;
    int ori=n;
    int rev=0;
    for(int i=n;i!=0;i/=10)
    {
        int digit=i%10;
        rev=rev*10+digit;
    }
    if (ori==rev)
    {
        cout<<"PALINDROME"<<endl;
    }
    else
    {
        cout<<"NOT A PALINDROME"<<endl;
    }
    return 0;
}