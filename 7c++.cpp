#include<iostream>
using namespace std;
int main()
{
    char ch;
    cout <<"ENTER THE CHARECTOR YOU WANT TO CHECK :";
    cin>> ch;
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
    {
        cout<<"ENTERD CHARECTOR IS VOWEL";

    }
    else if(ch>='a'&&ch<='z'||ch>='A'&&ch<='Z')
    {
        cout<<"ENTERD CHARECTOR IS CONSONANT";

    }
    else if(ch>='0'&&ch<='9')
    {
        cout <<"ENTERD CHARECTOR IS INTEGER";

    }
    else {
        cout<<"SPAICAL CHARECTOR";
    }
}