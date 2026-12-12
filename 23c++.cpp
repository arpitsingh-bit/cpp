#include<iostream>
using namespace std;
int main()
{
    int row,col,n,m;
    cout<<"enter the number of row and coloum:";
    cin>> n>>m;

    for(row=1;row<=n;row++)
    {
        for(col=1;col<=m;col++)
        {
            cout<< (row-1)*5+col<<" ";
        }
        cout<<endl;
    }
}