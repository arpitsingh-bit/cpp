#include<iostream>
using namespace std;
int main()
{
   unsigned long fact =1;
   int n;
   cout<<"enter the number";
   cin>>n;
   for(int i=1;i<=n;i++)
   {
    fact=fact*i;

   }
   cout<<"factorial of "<<n <<" is "<<fact;
   return 0;

}
