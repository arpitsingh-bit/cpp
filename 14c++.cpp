#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number";
    cin>>n;
    int temp=n;
    int reverse =0;
    for(int i=n;i!=0;i=i/10)
    {
        reverse = reverse*10+(i%10);
    }
    cout<<"reverse of number is "<<reverse<<"\n";
    if(temp==reverse)
    {
        cout<<temp<<" is palindrome"; 

    }
    else{
        cout<<temp<<" not a paindrome";

    }
    return 0;
}