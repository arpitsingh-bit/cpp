#include<iostream>
using namespace std;
int main()
{
    int row,col,n;
    cout<<"enter the number of row and coloum:";
    cin>>n;
    for(row=1;row<=n;row++)
    {
        for(col=row;col>=1;col--)
        {
            cout<<col<<" ";
        }
        cout<<endl;
    }
}