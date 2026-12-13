#include<iostream>
using namespace std;
int main()
{
    int row,col,n;
    cout<<"enter the number of row :";
    cin>>n;
    for(row=1;row<=n;row++)
    {
        for(col=1;col<=n-row;col++)
        {
            cout<<"  ";

        }
        for(col=1;col<=row;col++)
        {
            cout<<row<<" ";

        }
        cout<<endl;
    }

}
/*
              1 
            2 2 
          3 3 3 
        4 4 4 4 
      5 5 5 5 5 
    6 6 6 6 6 6 
  7 7 7 7 7 7 7 
8 8 8 8 8 8 8 8 

*/