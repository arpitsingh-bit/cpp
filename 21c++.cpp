#include <iostream>
using namespace std;
int main()
{
    int row,col,n,m;
    cout<<"enter the number of row:";
    cin>>n;
    cout<<"enter the number of coloum:";
    cin>>m;
    for(row=1;row<=n;row++)
    {
     for(col=m;col>=1;col--)
     {
        cout<<col<<" ";

     }
     cout<<endl;
    }

}
