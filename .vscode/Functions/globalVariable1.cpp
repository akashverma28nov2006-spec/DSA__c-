#include<iostream>
using namespace std;
int x=10;//Global variable
void change()
{
    x=45;
}
int main()
{   //x=45 change the value of x of global variable not the main function
    int x=80;
    cout<<x<<endl;
    change();
    cout<<x<<endl;
}