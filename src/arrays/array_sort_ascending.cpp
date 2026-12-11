#include<iostream>
using namespace std;
                   
int main() {

    int arr[99];
    int n;

    cout << "Enter number of element: ";
    cin >> n;

    cout << "Enter " << n << " number";
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    cout << endl;

    for(int i=0; i<n;i++){
        for(int j=0; j<n; j++){
            if(arr[i]>arr[j]){
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        } 
    }

    for(int i=0; i<n; i++){
        cout << arr[i];
    }

    return 0;

}