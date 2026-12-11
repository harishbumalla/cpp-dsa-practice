#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

int min_max_index() {

    int num[] = {90,40,50,20};

    int largest = INT_MIN;
    int smallest = INT_MAX;
    
    int largest_index = 0;
    int smallest_index = 0;

    for(int i = 0; i < 4; i++) {
        largest = max(num[i], largest);
        smallest = min(num[i], smallest);
    }

    for(int i = 0; i < 4; i++) {
        if(largest == num[i]) {
            largest_index = i;
        }

        if(smallest == num[i]) {
            smallest_index = i;
        }
    }

    cout << "Smallest number index: " << smallest_index << endl;
    cout << "Largest number index: " << largest_index << endl;

    return 0;
}

int main() {
    min_max_index();
    return 0;
}

