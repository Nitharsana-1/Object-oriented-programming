#include<iostream>
using namespace std;
int main()
{
    int ori;
    cout<<"Enter a number to reverse:"<<endl;
    cin>>ori;
    int rev=0;
    do
    {
        int digit=ori%10;
        rev=rev*10+digit;
        ori/=10;
    }
    while(ori!=0);
    cout<<"The reversed number is: "<<rev<<endl;
    return 0;    
}