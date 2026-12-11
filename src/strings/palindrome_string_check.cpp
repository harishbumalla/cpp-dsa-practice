#include<iostream>
#include<string>
#include <algorithm>
using namespace std;

bool isPalimdrome(string str){
    string palimdrome = str;
    reverse(str.begin(),str.end());

    return str==palimdrome ? true : false;
}
                   
int main() {

string str;
cout<<"Enter any string: ";
getline(cin,str);

if(isPalimdrome(str)){
    cout<<"palimdrome";
}else{
    cout<<"not palimdrome";
}


}