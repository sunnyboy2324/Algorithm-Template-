#include <bits/stdc++.h>
using namespace std;
double f(int n){
    if (n == 1 || n == 0) return n;
    double l = 0, r = 1e+7;
    while (r - l > 1e-10){
        double mid = (l + r) / 2;
        if (mid * mid > n) r = mid;
        else{
            if (mid * mid == n){
                cout << mid;
                return 0;
            }
            if (mid * mid < n)
                l = mid;
        }
    }
    if (abs(r*r-n) > abs(l*l-n)) return l;
    else return r;
}

int main(){
    double n;
    cin >> n;
    cout << f(n);
    return 0;
}