#include<iostream>
#include<vector>
using namespace std;

void intersection_array(vector<int>& arr0, vector<int>& arr2) {

    int n = arr0.size();
    int m = arr2.size();

    int i = 0;
    int j = 0;

    cout << "Intersection: ";

    while(i < n && j < m) {

        if(arr0[i] < arr2[j]) {
            i++;
        }

        else if(arr0[i] > arr2[j]) {
            j++;
        }

        else {
            cout << arr0[i] << " ";
            i++;
            j++;
        }

    }

}

int main() {

    int n, m;

    cout << "Enter size of first array: ";
    cin >> n;

    cout << "Enter size of second array: ";
    cin >> m;

    if(n < 1 || m < 1) {
        cout << "Invalid array size";
        return 0;
    }

    vector<int> arr0(n);
    vector<int> arr2(m);

    cout << "Enter first array elements: ";

    for(int i=0; i<n; i++) {
        cin >> arr0[i];
    }

    cout << "Enter second array elements: ";

    for(int i=0; i<m; i++) {
        cin >> arr2[i];
    }

    intersection_array(arr0, arr2);

    return 0;
}
