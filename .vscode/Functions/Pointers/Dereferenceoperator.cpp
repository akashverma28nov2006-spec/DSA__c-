//Dereference operator 
#include<iostream>
using namespace std;
int main()
{
    int x=7;
    int* p1=&x;
    cout<<*p1<<endl;
    *p1=70;//x=70 change
    *p1+=8;//x=70+8
    cout<<x<<endl;
}
//*p * is called dereference operator 