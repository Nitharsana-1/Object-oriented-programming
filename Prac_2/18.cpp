#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number of terms:"<<endl;
    cin>>n;
    int f1=0;
    int f2=1;
    int next;
    cout<<"Fibonacci Series:"<<f1<<","<<f2;
    for (int i=2;i<n;i++)                       
    {
        next=f1+f2;
        cout<<","<<next;
        f1=f2;
        f2=next;
    }
    return 0;
}