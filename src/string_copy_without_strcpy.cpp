#include<iostream>
using namespace std;
                   
int main() {

    string org;
    string cpy;

    cout << "Enter any string: " ; 
    getline(cin, org);

    for(int i=0; org[i] != '\0' ;i++){
        cpy += org[i];
    }

    cout << "orignal string : " << org << endl;
    cout << "copy string :" << cpy << endl;

    return 0;


}