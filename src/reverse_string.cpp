#include<iostream>
#include<string>
#include <algorithm>
using namespace std;

void string_reserve() {

    string str = "Harish";
    int n = str.length();

    for(int i=0;i<n/2;i++){
        swap(str[i],str[n-i-1]);
    }

    cout << str;

}

int main() {
    string_reserve();
    return 0;
}

