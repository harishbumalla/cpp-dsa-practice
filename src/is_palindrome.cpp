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
    cout << (isPalimdrome("madam") ? "Palindrome" : "Not Palindrome") << endl;
    return 0;
}

