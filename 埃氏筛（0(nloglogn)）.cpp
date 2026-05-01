#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 1;
bool prime[N];
void ai() {
    prime[0] = prime[1] = false;
	for (int i = 2; i <= N; i++) prime[i] = true;
	for (int i = 2; i <= N; i++)
		if(prime[i])
			for(int j = i * 2; j <= N; j += i)
				prime[j] = false;	
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    ai();
    for (int i = 1; i <= N; i++)
        if (prime[i]) cout << i << '\n';
    return 0;
}