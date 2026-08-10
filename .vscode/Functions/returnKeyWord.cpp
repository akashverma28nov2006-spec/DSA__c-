#include<iostream>
using namespace std;
void input(int n)
{
    cout<<"the value of n is "<<n<<endl;
    if(n>20) return;
    cout<<n*n<<endl;
}
int main()
{
   input(25);
}