#include<iostream>
using namespace std;
void fun(int age=20){
    cout<<"my age is "<<age<<endl;//agr hamne koi bhi value function mai pass nhi kari then fun ki defalult value hi print hogi

}
int main(){
    fun();

}