#include<iostream>
using namespace std;

void intersection(int first[], int second[], int n, int m) {

    cout << "Intersection: ";

    for(int i=0; i<n; i++) {

        for(int j=0; j<m; j++) {

            if(first[i] == second[j]) {
                cout << first[i] << " ";
                break;
            }

        }

    }
}

int main() {

    int first[99], second[99];
    int n, m;

    cout << "Enter size of first array: ";
    cin >> n;

    cout << "Enter size of second array: ";
    cin >> m;

    if(n < 1 || n > 99 || m < 1 || m > 99) {
        cout << "Invalid array size";
        return 0;
    }

    cout << "Enter first array elements: ";

    for(int i=0; i<n; i++) {
        cin >> first[i];
    }

    cout << "Enter second array elements: ";

    for(int i=0; i<m; i++) {
        cin >> second[i];
    }

    intersection(first, second, n, m);

    return 0;
}
