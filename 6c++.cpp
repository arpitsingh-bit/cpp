#include<iostream>
using namespace std ;
#define pi 3.14
int main ()
{
    float area;
    int lenght,breath,radius,side;
    cout<<" c for circle \n s for square \n r for rectangle \n";
    char ch;
    cout<<"ENTER THE SHAPE CODE AS MENTIONED ABOVE ";
    cin>>ch;
    if(ch=='c'||ch=='C')
    {
        cout<<"ENTER THE RADIUS OF THE CIRCLE :";
        cin>>radius;
        area = pi *radius*radius;
        cout<<"AREA OF CIRCLE IS :"<<area;
    }
    else if(ch=='s'||ch=='S')
    {
        cout<<"ENTER THE SIDE OF SQUARE :";
        cin>>side;
        area= side*side;
        cout<<"AREA OF SQUARE IS :"<<area;
    }
    else if(ch=='r'||ch=='R')
    {
        cout<<"ENTER THE LENGHT AND BREATH OF RECTANGLE :";
        cin>>lenght>>breath;
        area =lenght *breath;
        cout<<"AREA OF RECTANGLE IS :"<<area;
    }
    else {
        cout<<"ENTER THE VALID SHAPE CODE AS MENTIONED ABOVE:";
    }
    return 0;

}