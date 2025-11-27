#include<iostream> 
using namespace std; 
int main(){
    int n; 
    int i,j;
    int a[100];
    cout << "Enter the array length: "; cin >> n;

    cout << "Enter elements of array: "; 
    
    for (i=0; i<n;i++){
    cin >> a[i];
    }
    int temp = 0; 
    bool flag = true; 
    int count = 0;
    for (i=0; i< n; i++){
        for (j=0; j<n-1-i; j++){
            if (a[j]>a[j+1]){ 
                temp = a[j]; a[j] = a[j+1]; a[j+1] = temp;
            }
            count++;
        }
        if (!flag) break;
    }
    for (i=0;i<n;i++){ 
        cout << a[i]<<" ";
    }
    cout << "\n";
    cout << "Number of iterated: " << count; 
}