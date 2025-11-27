#include<iostream>
using namespace std;
int partition(int arr[], int low, int high){
    int pIndex = low;
    int pivot = arr[high];

    for(int i=low;i<high;i++){
        if(arr[i]<=pivot){
            swap(arr[i],arr[pIndex]);
            pIndex++;
        }
    }

    swap(arr[high],arr[pIndex]);
    return pIndex;
}

void quick_sort(int arr[],int low,int high){
    if(low<high){
        int pi = partition(arr,low,high);
        quick_sort(arr,low,pi-1);
        quick_sort(arr,pi+1,high);
    }

}

int main(){
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];

    for(int ind=0;ind<size;ind++){
        cin >> arr[ind];
    }
    quick_sort(arr, 0, size - 1);

    cout << "Sorted array:\n";
    for (int ind = 0; ind < size; ind++) {
        cout << arr[ind] << " ";
    }
    cout << endl;

    return 0;
}