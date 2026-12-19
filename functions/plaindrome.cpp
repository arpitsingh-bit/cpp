#include<iostream>
using namespace std;
int reverse(int n);
void palindrome(int n);
int main()
{
  int n;
  cout<<"enter the number ";
  cin>>n;

  palindrome(n);
  return 0;
}
void palindrome(int n )
{
    int temp = reverse(n);
    if(n==temp)
    {
        cout<<"entered number is palindrome";
    }
    else{
        cout<<" not a palindrome";
    }

}
int reverse(int n)
{
    int rev =0, rem ;
    for(int i =n;i!=0;i=i/10)
    {
        rem = i%10;
        rev =rev*10+rem;
    }
    return rev;
}