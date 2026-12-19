#include<iostream>
using namespace std;
float calculator(float a,float b,char ch);
int main()
{
    float a,b;
    char ch;
    
    cout<<" ' +' for addition \n ' - ' for substraction \n ' * ' for multiplication \n ' / ' for divison \n  ";
    cout<<"\nenter the  1st number :";
    cin>>a;
    cout<<"\nenter the opration you want to perform  ";
    cin>>ch;
    cout<<"\nenter the 2nd number : ";
    cin>>b;
    if(ch!='/'&&ch!='*'&&ch!='-'&&ch!='+')
    {
        cout<<"enter the valid oprator as menstioned above";
        return 0;
    }
    else if (ch=='/'&& b== 0)
    {
        cout<<"devison by 0 is not posiible \n please enter another value rather tha 0";
        return 0;
    }
    else{
        float result = calculator(a,b,ch);

    cout<<a<< " "<< ch<<" "<<b<<" is = "<< result;
    }

      

    
  return 0;
}
float calculator(float a,float b, char ch)

{
    if(ch == '+')
    {
        return a+b;
    }
    else if(ch== '-')
    {
        return a-b;
    }
    else if(ch== '*')
    {
        return a*b;
    }
    else 
       {
        
        
            return a/b;
        }
}