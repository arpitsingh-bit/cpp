#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number of term you want to print";
    cin>>n;
    cout<<"number from 1 to "<<n <<"is:";
    for(int i=1;i<=n;i++)
    {
        
        cout<<i<<"\n";

    }
    cout<<"in reveseve oder is :\n";
    for(int i=n;i>=1;i--)
    {
        cout<<i<<"\n";
    }

}