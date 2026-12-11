#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number:";
    cin>>n;
    if(n<=1)
    {
        cout<<"wrong number";
        return 0;
    }
    for(int i=2;i<=n;i++)
    {   int is_prime=1;
        for(int j=2;j<=i/2;j++)
        {
            if(i%j==0)
            {
                is_prime=0;
                break;
            }
        }
        if(is_prime==1)
        {
            cout<<i<<"\n";
        }
    }
    return 0;
}