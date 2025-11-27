#include <iostream>
using namespace std;
void binary_search(int arr[], int size, int target) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            cout << "Element found at index: " << mid << endl;
            return;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    cout << "Element not found in the array." << endl;
}
int main() {
    int arr[100], n;
    cout << "Enter the array length: ";
    cin >> n;
    if (n <= 0 || n > 100) {
        cout << "Invalid number of elements." << endl;
        return 1;
    }
    cout << "Enter elements in sorted order: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int target;
    cout << "Enter the element to search: ";
    cin >> target;
    binary_search(arr, n, target);
    return 0;
}
