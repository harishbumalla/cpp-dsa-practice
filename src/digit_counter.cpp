#include<iostream>
using namespace std;

int counter(int num){
    
    if(num<10){
        return 1;
    }

    if(num>10){
        return 1+counter(num/10);
    }
}

int main(){
    int num;
    cin>>num;
    cout<<counter(num);
}