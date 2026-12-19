#include<iostream>
using namespace std;
int prime_check(int n,int u);
int main()
{
    int n;
    cout<<"enter the number you want to check :";
    cin>>n;
    int x = prime_check(n,n/2);
    if(x==1)
    {
        cout<<" entered number is prime ";

    }
    else{
        cout<<" not a prime number";
    }
    return 0;

}
int prime_check(int n,int u)
{
  if(n<=1)
  {
    return 0;
  }
  for(int i = 2;i<=u;i++)
  {
    if(n%i==0)
    {
      return 0;
    }

  }
  return 1;
}