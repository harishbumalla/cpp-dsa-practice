#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;

void swap_max_min_in_arr(int num[], int n) {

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

    swap(num[largest_index], num[smallest_index]);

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

    swap_max_min_in_arr(num, n);

    cout << "Array after swapping: ";

    for(int i=0; i<n; i++) {
        cout << num[i] << " ";
    }

    return 0;
}
