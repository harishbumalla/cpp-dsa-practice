#include<iostream>
using namespace std;

bool isPalidrome(string str){
    bool palimdrome = true;
    int n = str.length();

    for(int i=0; i<n; i++){
        if(str[i] != str[n-i-1]){
            return false;
        }
    }
    return true;
}

int main() {

    string str;
    
    cout << "Enter any string";
    cin >> str;

    if(isPalidrome(str)){
        cout << "palidrome";
    }else{
        cout << "not palidrome";
    }

    return 0;

}