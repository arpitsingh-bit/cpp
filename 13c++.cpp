#include<iostream>
using namespace std;
int main()
{
    int n,fib0=0,fib1=1,next;
    cout<<"enter the number of term you want to print of fibonaci series :";
    cin>>n;
    cout<<"0term is"<<fib0<<"\n";
    cout<<"1term is"<<fib1<<"\n";
    for(int i =2;i<n;i++)
    {
        next=fib0+fib1;
        cout<<i<<"term is"<<next<<"\n";
        fib0=fib1;
        fib1=next;
    }
    return 0;

}