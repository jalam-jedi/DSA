#include <iostream>
#include <vector>
using namespace std;


vector<int> findIndices(const vector<int>& arr, int key) {
    vector<int> indices;
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == key) {
            indices.push_back(i);
        }
    }
    return indices;
}

int main() {
    // Case 1: Multiple occurrences
    vector<int> arr1 = {1, 2, 3, 2, 4, 2, 5};
    vector<int> result1 = findIndices(arr1, 2);
    cout << "Indices of 2: ";
    for (int idx : result1) cout << idx << " ";
    cout << endl;

    // Case 2: Key not present
    vector<int> arr2 = {1, 3, 5, 7};
    vector<int> result2 = findIndices(arr2, 4);
    cout << "Indices of 4: ";
    for (int idx : result2) cout << idx << " ";
    cout << "(empty if not found)" << endl;

    // Case 3: Empty array
    vector<int> arr3 = {};
    vector<int> result3 = findIndices(arr3, 1);
    cout << "Indices of 1: ";
    for (int idx : result3) cout << idx << " ";
    cout << "(empty if array is empty)" << endl;

    return 0;
}
