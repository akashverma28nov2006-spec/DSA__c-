#include<iostream>
using namespace std;
int x=8;
int main()
{
    int x=56;
    cout<<x<<endl;
    //if we want to chage in gllobal variable
    //scope resolution operator
    cout<<::x<<endl;
}