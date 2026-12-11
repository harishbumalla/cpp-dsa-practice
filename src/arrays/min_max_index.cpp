#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;

void min_max_index(int num[], int n) {

    int largest = INT_MIN;
    int smallest = INT_MAX;

    int largest_index = 0;
    int smallest_index = 0;

    for(int i=0; i<n; i++) {
        largest = max(num[i], largest);
        smallest = min(num[i], smallest);
    }

    for(int i=0; i<n; i++) {

        if(largest == num[i]) {
            largest_index = i;
        }

        if(smallest == num[i]) {
            smallest_index = i;
        }

    }

    cout << "Smallest number index: " << smallest_index << endl;
    cout << "Largest number index: " << largest_index << endl;

}

int main() {

    int num[99];
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    if(n < 1 || n > 99) {
        cout << "Invalid array size";
        return 0;
    }

    cout << "Enter array elements: ";

    for(int i=0; i<n; i++) {
        cin >> num[i];
    }

    min_max_index(num, n);

    return 0;
}
