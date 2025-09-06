#include<iostream>
using namespace std;
int main()
{
    int SI,P,R,T;
    cout<<"Enter the principal:"<<endl;
    cin>>P;
    cout<<"Enter the rate of interest"<<endl;
    cin>>R;
    cout<<"Enter the time:"<<endl;
    cin>>T;
    cout<<"Simple interest is: "<<(P*R*T)/100<<endl;
    return 0;   
}