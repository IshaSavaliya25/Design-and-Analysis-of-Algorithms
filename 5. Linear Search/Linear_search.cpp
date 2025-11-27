#include<iostream>
using namespace std;

int linearSearch(int a[], int size, int target) {
    int count = 0;
    for(int i = 0; i < size; i++) {
        if(a[i] == target) {
            count++;
        }
    }

    if(count > 0)
        return count;
    else
        return -1; 
}

int main() {
    int a;
    cout << "Enter the array length: ";
    cin >> a;

    if (a <= 0) {
        cout << "Invalid array length.";
        return 1;
    }

    int array[a];

    cout << "Enter the elements: \n";
    for(int i = 0; i < a; i++) {
        cin >> array[i];
    }

    cout << "Array is: ";
    for(int i = 0; i < a; i++) {
        cout << array[i] << " ";
    }
    cout << endl;

    int target;
    cout << "Enter the target you want to find: ";
    cin >> target;

    int result = linearSearch(array, a, target);

    if(result == -1) {
        cout << "Target not found.";
    } else {
        cout << "Found " << result << " time(s).";
    }

    return 0;
}
