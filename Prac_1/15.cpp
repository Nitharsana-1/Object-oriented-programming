#include<iostream>
using namespace std;
int main()
{
    int ori;
    cout<<"Enter a number:"<<endl;
    cin>>ori;
    int rev=0;
    while(ori!=0)
    {
        int digit=ori%10;
        rev=rev*10+digit;
        ori/=10;
    }
    cout<<"Reversed number:"<<rev<<endl;
    return 0;
}