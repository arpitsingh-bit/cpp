#include<iostream>
using namespace std;
int main()
{
    int row ,col,n;
    char ch='A';
    cout<<"enter the number of row:";
    cin>>n;
    for(row=1;row<=n;row++)
    {
        for(col=1;col<=row;col++)
        {
            cout<< ch<<" ";
            ch++;
        }
        cout<<endl;

    }
}