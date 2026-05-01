#include<bits/stdc++.h>
using namespace std;
int n;
int main(){
    cin >> n;
    while(n--){
        string s;
        cin >> s;
        bool ans = true;
        int i = 0, j = s.size() - 1;
        while(i < j){
            if(s[i] != s[j]){ans = false; break;}
            i++; j--;
        }
        if(ans) cout << "yes\n";
        else cout << "no\n";
    }
}