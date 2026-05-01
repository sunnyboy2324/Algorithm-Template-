#include<bits/stdc++.h>
using namespace std;
int totalization(int n)
{
    if(n <= 0)
    {
        return 0;
    }
    else if (n == 1)
    {
        return 1;
    }
    else
    {
        return n + totalization(n-1);
    }
} 
int main()
{  
    int n;
    cout << "input a numder:";
    cin >> n;
    cout << "The sum from 1 one to this number is:";
    cout << totalization(n);
    return 0;
}