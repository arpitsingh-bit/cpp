#include<iostream>
using namespace std;
int main()
{
    int row,col,n;
    cout<<"enter the number of row:";
    cin>>n;
    for(row=n;row>=1;row--)
    {
        //star printig
        for(col=1;col<=row;col++)
        {
            cout<<" *";

        }
        //printing space
        for(col=1;col<=2*n-2*row;col++)
        {
            cout<<"  ";
        }
        //printing star
        for(col=1;col<=row;col++)
        {
            cout<<" *";

        }
        cout<<endl;
    }

 for(row=1;row<=n;row++)
    {
        //star printig
        for(col=1;col<=row;col++)
        {
            cout<<" *";

        }
        //printing space
        for(col=1;col<=2*n-2*row;col++)
        {
            cout<<"  ";
        }
        //printing star
        for(col=1;col<=row;col++)
        {
            cout<<" *";

        }
        cout<<endl;
    }
}