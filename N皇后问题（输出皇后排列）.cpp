//递归算法 1
#include <bits/stdc++.h>
using namespace std;

int n, board[21];

void PrintGraph(){
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= n; j++){
            if (board[i] == j)
                printf("1 "); 
            else
                printf("0 ");
        }
        puts("");
    }
    puts("");
}

int Try(int x, int y){
    for (int j = 1; j < x; j++)
        if ((board[j] == y) || (abs(x-j) == abs(board[j]-y)))
            return 0;
    return 1;
}

void Place(int x){
    if (x > n)
        PrintGraph();
    else
        for (int y = 1; y <= n; y++)
            if (Try(x, y)){
                board[x] = y;
                Place(x+1);
            }
}

int main(){
    cin >> n;
    Place(1);
    return 0;
}