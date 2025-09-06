#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number to find sum  of natural numbers upto n:"<<endl;
    cin>>n;
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        sum+=i;
    }
    cout<<"The sum of nutural numbers upto "<<n<<" is: "<<sum<<endl;
    return 0;
}