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
    cout<<reverse;
    if(temp==reverse)
    {
        cout<<"given number is palindrome";

    }
    else{
        cout<<"not a paindrome";

    }
    return 0;
}