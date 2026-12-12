#include<iostream>
using namespace std;
int main()
{
    int row,col,n;
    cout<<"enter the number of row:";
    cin>>n;
    for(row=1;row<=n;row++)
    {
        char ch='a'+(row-1);
        for(col=1;col<=row;col++)
        {
            cout<<ch<<" ";

        }
        cout<<endl;
    }
}