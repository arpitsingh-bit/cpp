#include<iostream>
using namespace std;
int main()
{
    int row,n;
    char col;
   
    cout<<"enter the number of row:";
    cin>>n;
    for(row=1;row<=n;row++)
    {
        for(col='A'+(row-1);col>='A';col--)
       {
        cout<<col<<" ";
       }
       cout<<endl;
    }
}