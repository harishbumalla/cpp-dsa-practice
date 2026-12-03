#include<iostream>
using namespace std;

int Positive_Negative_Zero() {

    int n;

    cout<<"Enter any number:";
    cin>>n;

    if(n>0){
        cout<<"The number is positive";
    }
    else if(n<0){
        cout<<"The number is negetive";
    }
    else{
        cout<<"The number is zero";
    }

    return 0;

}

int main() {
    Positive_Negative_Zero();
    return 0;
}

