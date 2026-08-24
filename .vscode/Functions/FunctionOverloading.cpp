#include<iostream>
using namespace std;
void fun(char x){
    cout<<"hi"<<endl;
}
void fun(int x){
    cout<<"good morning all"<<endl;
}
void fun(double x){
    cout<<"how are you raghav"<<endl;

}
int main()
{
    fun(9);
    fun(65);
    fun(7.0);
}