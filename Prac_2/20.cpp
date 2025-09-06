#include<iostream>
using namespace std;
int main()
{
    int mark;
    cout<<"Enter your marks one by one (Enter-1 to stop): "<<endl;
    int sum=0;
    int count=0;
    while(true)
    {
        cin>>mark;
        if (mark==-1)
        {
            break;
        }
        sum+=mark;
        count++;
    }
    if (count>0)
    {
        float avg=sum/count;
        cout<<"Average of the entered marks is: "<<avg<<endl;   
    }
    else
    {
        cout<<"No marks entered."<<endl;
    }
    return 0;
}