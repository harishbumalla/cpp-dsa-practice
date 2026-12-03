#include<iostream>
using namespace std;

int largest_number() {

    int a,b,c;

    cout<<"Enter any 3 numbers:";
    cin>>a>>b>>c;

    if(a>=b && a>=c){
        cout<<"largest number: "<< a;
    }
    else if(b>=a && b>=c){
        cout<<"largest number: "<< b;
    }
    else if(c>=a && c>=b){
        cout<<"largest number: "<< c;
    }

    return 0;   


}

int main() {
    largest_number();
    return 0;
}

