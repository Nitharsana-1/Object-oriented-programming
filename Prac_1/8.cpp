#include<iostream>
using namespace std;
int main()
{
    int n;
    int s=0;
    cout<<"Enter a number:"<<endl;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        s+=i;
    }
    cout<<"The sum of the first "<<n<<" natural numbers is:"<<s<<endl;
    return 0;
}