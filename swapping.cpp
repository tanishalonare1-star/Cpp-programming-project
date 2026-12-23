#include<iostream>
using namespace std;

int main(){
    int a=10;
    int b=20;
    int c;

    cout<<"Before swapping:"<<a<<endl;
    cout<<"Before swapping:"<<b<<endl;

    c=a;
    a=b;
    b=c;
    
    cout<<"After swapping:"<<a<<endl;
    cout<<"After swapping:"<<b<<endl;

    return 0;

}