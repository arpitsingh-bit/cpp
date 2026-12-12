#include<iostream>
using namespace std;
int main()
{
   int row,col,m,n;
   cout<<"enter the number of row :";
   cin>>m;
   cout<<"enter the number of coloum :";
   cin>>n;
   for(row=1;row<=m;row++)
    {
        for(col=1;col<=n;col++)
        {
            cout<<" * ";

        }
        cout<<endl;
    } 
}
