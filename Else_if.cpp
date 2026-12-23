#include <iostream>
using namespace std;

int main(){
    int marks;
    cout<<"Enter marks: ";
    cin>>marks;

    if(marks >= 40){
        if(marks >= 75){
            cout<<"Pass and destinction";
        }
        else{
            cout<<"Just pass";
        }

    }
    else{
        cout<<"FAIL";
    }

    return 0;
}