//write a program to find sum of digits of given numbers

#include<iostream>
using namespace std;

// int main(){
//     int n, sum=0;

//     cout<<"Enter n";
//     cin>>n;

//     while(n>0){
//         sum=sum%10;
//         n=n/10;
//     }

//     cout<<n;
// }

//using recursion

int digitsum(int n){
    if(n==0){
        return 0;
    }else{
        return (n%10) + digitsum(n/10);
    }
}

int main(){
    int x;

    cout<<"Enter x";
    cin>>x;

    cout<<"Sum of digit of "<<x<<":"<<digitsum(x);
    return 0;
}