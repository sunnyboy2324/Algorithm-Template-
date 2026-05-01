#include<bits/stdc++.h>
using namespace std;
int main(){
	int a[3][3] = {{8, 75, 23}, {21, 55, 34}, {15, 23, 20}}, *c[3];
	int *p;
	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
			p = &a[j][i];
			cout << *p++ << " ";
		}
		cout << endl;
	} 
	return 0;
} 
