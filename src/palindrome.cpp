#include<iostream>
using namespace std;
                   
int main() {

    string input;

    cout<< "Enter any string:";
    getline(cin,input);

    bool isPalimdrome = true;

    int n = input.size();

    for(int i=0;i<n;i++){
        if(input[i] != input[n-i-1]){
            isPalimdrome = false;
        }
    }

    if(isPalimdrome == true){
        cout << "palimdrome" << endl;
    }else{
        cout << "not palimdrome";
    }

    return 0;

}