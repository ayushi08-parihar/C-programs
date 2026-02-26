//take n integer element in vector sort even odd separately and print the sorted vector
#include <iostream>
#include <vector>   
#include <algorithm> // for sort
using namespace std;
void sortEvenOdd(vector<int>& arr) {
    vector<int> even, odd;
    
    // Separate even and odd numbers
    for (int num : arr) {
        if (num % 2 == 0) {
            even.push_back(num);
        } else {
            odd.push_back(num);
        }
    }
    
    // Sort even and odd vectors
    sort(even.begin(), even.end());
    sort(odd.begin(), odd.end());
    
    // Merge sorted even and odd numbers back into the original array
    int index = 0;
    for (int num : even) {
        arr[index++] = num;
    }
    for (int num : odd) {
        arr[index++] = num;
    }
}
int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    sortEvenOdd(arr);
    
    cout << "Sorted array (even numbers followed by odd numbers): ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    
    return 0;
}