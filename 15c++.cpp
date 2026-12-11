#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number you want to check ";
    cin>>n;
    if(n<=1)
    {
        cout<<"number is not prime number";
        return 0;
    }
    int is_prime=1;
    for(int i=2;i<=n/2;i++)
    {
        if(n%i==0)
        {
          is_prime=0;
          break;
        }
    }
    if(is_prime==1)
    {
        cout<<"number is prime";

    }
    else
    {
        cout<<"number is not prime";
    }
    return 0;
}