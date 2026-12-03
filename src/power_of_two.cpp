#include<iostream>
#include <vector>
using namespace std;

int finding_power2() {
    int n;
    cin>>n;

    if (n>0 && (n & (n-1))== 0){
        cout<<"power of 2";
    }else{
    cout<<"not power of 2";
    }

    return 0;

}

int main() {
    finding_power2();
    return 0;
}

