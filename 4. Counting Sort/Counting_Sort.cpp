#include <iostream> 
using namespace std; 
int main() {
    int n;
    cout << "Enter the array length: "; 
    cin >> n;
    int arr[n];
    cout << "Enter " << n << " non-negative integers:\n"; 
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int max_val = arr[0];
    for (int i = 1; i < n; i++) { 
        if (arr[i] > max_val) {
            max_val = arr[i];
        }
    }

    int count[max_val + 1] = {0}; 
    for (int i = 0; i < n; i++) {
        count[arr[i]]++;
    }
    int index = 0;
    for (int i = 0; i <= max_val; i++) { 
        while (count[i] > 0) {
            arr[index++] = i; count[i]--;
        }
    }
    cout << "Sorted array: "; 
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl; return 0;
}