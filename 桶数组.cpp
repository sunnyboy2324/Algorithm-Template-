#include<bits/stdc++.h>
using namespace std;
int a[1001] = {0, 1, 1, 1, 1, 2, 2, 2, 3, 3, 4, 5, 5, 6, 6, 6,
7, 7, 7, 7, 8, 9, 9, 9, 9, 9};
int ton[101];
int main(){
	for(int i = 1; i <= 25; i++){
		ton[a[i]]++;
	}
	for(int i = 1; i <= 9; i++){
		printf("%d :%d\n", i, ton[i]);
	}
	return 0;
} 
