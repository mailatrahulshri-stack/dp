#include <bits/stdc++.h>
using namespace std;

int polyval(vector<int> &a, int x) {
    int n = a.size();
    int result = a[n-1]; 
    for (int i = n-2; i >= 0; i--) {
        result = result * x + a[i];
    }
    return result;
}

int main() {
   
    vector<int> coeffs={7, 5, 0, 3, 0, 2};

    int x=2;

    int val=polyval(coeffs, x);

    cout <<  " value of the polynomil is :" << val;

    return 0;
}
