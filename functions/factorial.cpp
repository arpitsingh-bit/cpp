#include<iostream>
using namespace std;
long long fact(int n);
int main()

{

    int n ;
    cout<<"enter the number whose factorial you want to find :";
    cin>>n;
    long long result = fact(n);
    cout<<"factorial of "<< n <<" is "<<result<<endl;
    
    return 0;
}
long long fact(int n)
{
    int f =1;
    for(int i =1;i<=n;i++)
    {
        f=f*i;
    }
    return f;
}