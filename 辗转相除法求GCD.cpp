#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a, long long b){
	if(a < b) swap(a, b);
	return (b == 0) ? a : gcd(b, a % b);
}
int main(){
	while (1){ 
	    long long n, m;
		cout << "input two numders:";
	    cin >> n >> m;
		if(n == 0 && m == 0) exit(0);	
	    cout << "GCD:" << gcd(n, m) << endl;
	}
	return 0;
}