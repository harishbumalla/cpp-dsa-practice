#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

void swap_max_min_in_arr() {

    int num[] = {7,5,4,3,6,8};
    int largest = INT_MIN;
    int smallest = INT_MAX;

    
    int largest_index = 0;
    int smallest_index = 0;


    for(int i = 0; i < 6; i++) {
        largest = max(num[i], largest);
        smallest = min(num[i], smallest);
    }

    for(int i = 0; i < 6 ;i++) {
        if(largest == num[i]) {
            largest_index = i;
        }

        if(smallest == num[i]) {
            smallest_index = i;
        }
    }

    swap(num[largest_index],num[smallest_index]);

   cout << "Array after swapping: ";
    for(int i = 0; i < 6; i++) {
        cout << num[i] << " ";
    }


}

int main() {
    swap_max_min_in_arr();
    return 0;
}

