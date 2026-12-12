#include<iostream>
using namespace std;
int main()
{
    int row,col,n; 
    long long m;
    cout<<"enter the number:";
    cin>>n;
    int num = 1;
    cout<<"enter the number:";
    cin>>m;
    int temp =m;
    for(row=1;row<=n;row++)
    {
        for(col=1;col<=n-(row-1);col++)
        {
       cout<< m<<" ";
       m=m*temp;

        }
        cout<<endl;
    }
}