#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"enter the number you want to compare :";
    cin>>a>>b;
    if(a>b)
    {
        cout <<"a is greater than b";

    }
    else if(a==b)
    {
        cout<<"both are equal";

    }
    else
    {
        cout<<"b is greater than a";
    }
    return 0;
}