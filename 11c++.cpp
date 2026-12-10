#include<iostream>
using namespace std;
int main()
{
    int n,pow,result=1;
    cout <<"enter the number:";
    cin>>n;
    cout<<"enter the power:";
    cin>>pow;
    for(int i =1;i<=pow;i++)
    {
        result=n*result;
    }
    cout<<n<<"power "<<pow<<" is "<<result;
    return 0;
}