#include<iostream>
using namespace std;
int main()
{
    int row,col,n;
    cout<<"enter the number:";
    cin>>n;
    int num = 1;
    for(row=1;row<=n;row++)
    {
        for(col=1;col<=n-(row-1);col++)
        {
       cout<< num<<" ";
       num++;

        }
        cout<<endl;
    }
}