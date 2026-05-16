#include<bits/stdc++.h>
using namespace std;

const int N = 1000100;
const long long mod = 1'000'000'007LL;
long long dp[N];
int vis[N];

long long soma(int N)
{
    if(N == 0)
        return 1;
    if(N < 0)
        return 0;
    if(vis[N])
        return dp[N];
    vis[N] = 1;
    return dp[N] = (soma(N-1) + soma(N-2) + soma(N-3) + soma(N-4) + soma(N-5) + soma(N-6))%mod;
}

int main()
{
    int n;
    cin >> n;
    cout << soma(n) << '\n';
}