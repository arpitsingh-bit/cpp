#include<iostream>
using namespace std;
int main()
{
    int row,n;
    char col;
    cout<<"enter thenumber of row:";
    cin>>n;
    for(row=1;row<=n;row++)
    {
        for(col='A';col<='A'+(row-1);col++)
        {
            cout<< col<<" ";

        }
        cout<<endl;
    }
}