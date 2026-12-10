#include<iostream>
using namespace std;
int main ()
{
    int a,b;
    char ch;

    cout<<"enter the number";
    cin>>a;
    cout<<"enter the opration you want to perform";
    cin>>ch;
    cout<<"enter the second number";
    cin>>b;
    if(ch=='+')
    {
        int sum=a+b;
        cout<<"addition of two number is :"<<sum;

    }
    else if(ch=='-')
    {
         int diffrence=a-b;
        cout<<"diffrence of two number is :"<<diffrence;

    }
    else if (ch=='*')
    {
         int product=a*b;
        cout<<"product of two number is :"<<product;
    }
    else if(ch=='/')
    {
        if(b!=0)
        {
            int result=a/b;
            cout<<"divison of two humber is "<<result;
        }
        else{
            cout<<"divison by zero is not posssible";

        }

    }
    else{
        cout<< "enter valid oprator";
    }
return 0;

}