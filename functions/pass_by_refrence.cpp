#include<iostream>
using namespace std;
void increase(int &n);
void swap(int &a,int &b);
int main()
{
    int c,d,e;
    cout<<"enter the number:";
    cin>>c>>d>>e;
     cout<<" orignal value of c is "<< c <<" d is "<<d<<" e is "<<e<<endl;
    increase(c);
    cout<<c<<endl;
    swap(d,e);
    cout<<" d is "<<d<<" e is "<<e<<endl;

}
void increase(int &n)
{
    n++;
}
void swap(int &a,int &b)
{
    int temp = a;
    a=b;
    b=temp;
    
}