#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number:";
    cin>>n;
    int sum=0,count=0;
    for(int i=n;i!=0;i=i/10)
    {
     count++;
     sum=sum+i%10;

    }
cout<<"number of digit is "<<count<<"\n";
cout<<"sum of all digit is "<<sum;
}