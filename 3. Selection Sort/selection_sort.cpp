#include<iostream> 
using namespace std; 
int main() {
    int a;
    int array[a];
    cout << "Enter the array length"; cin >> a;
    cout << "enter the elements : \n"; int i;
    for(i = 0 ; i < a;i++){ 
        cin >> array[i];
    }
    cout << "array is : "; for(i = 0 ; i < a;i++){
    cout << array[i];
    }
    // selection sort algorithm
    int count = 0;
    int j;
    for (i = 0; i < a - 1; i++) { 
        int min = i;
        for (j = i + 1; j < a; j++) { 
            if (array[j] < array[min]) {
            count++;
            }
            if (i != min) {
                int temp = array[i]; 
                array[i] = array[min]; 
                array[min] = temp;
            }
        }
        cout << "Sorted array is : "; 
        for (i = 0; i < a; i++) {
        cout << array[i] << " ";
    }
    return 0;
    }
}