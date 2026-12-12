#include<iostream>
using namespace std;
int main()
{
    int n,m,row,col;
    cout<<"enter the number of row:";
    cin>>n;
    cout<<"enter the number of col:";
    cin>>m;
    for(row=1;row<=n;row++)
    {
        for(col=1;col<=m;col++)
        {
            cout<< col<<" " ;
        }
        cout<<endl;
    }
}