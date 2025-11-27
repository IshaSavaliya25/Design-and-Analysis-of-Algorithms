#include<iostream>
using namespace std;

//x^n

// int main(){
//     int x,n;

//     cout << "Enter x ";
//     cin >> x;

//     cout << "Enter n ";
//     cin >> n;

//     int result=1;
//     for(int i=1;i<=n;i++,result=result*x);
//     cout<<x<<"^"<<n<<":"<<result;
//     return 0;
// }

//recursion

#include <iostream>
using namespace std;

double power(int base, int exp) {
    if (exp == 0) {
        return 1;
    }
    else if(exp >0){
        int a;
        a = base * power(base , exp -1);
        return a;
    }
    else if (exp <0)
    {
        double a;
        a = 1 / (base * power(base , -exp -1));
        return a;
    }
}
int main(){
    int a,n;

    cout << "Enter the number a: ";
    cin >> a;

    cout << "Enter the number power n: ";
    cin >> n;

    double result = power(a, n);
    cout << "The result of " << a << "^" << n << " is: " << result << endl;
    return 0;
}