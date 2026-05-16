#include<bits/stdc++.h>
using namespace std;

const int N = 1010;
const int M = 100010;
int h[N], s[N], n;
int dp[N][M];
// int vis[N][M];
// int solve(int i, int x)
// {
//     if(i == n)
//         return 0;
//     if(dp[i][x])
//         return dp[i][x];
//     int ans = solve(i+1, x);
//     if(x >= h[i])
//         ans = max(ans, s[i] + solve(i+1, x-h[i]));
//     // vis[i][x] = 1;
//     return dp[i][x] = ans;
// }

int main()
{
    int x;
    cin >> n >> x;
    for(int i = 0; i < n; i++)
        cin >> h[i];
    
    for(int i = 0; i < n; i++)
        cin >> s[i];

    for(int i = n-1; i >= 0; i--)
        for(int j = 0; j <= x; j++)
        {
            // dp[i][j] -> dp[i+1][j], dp[i+1][j-h[i]]   
            dp[i][j] = dp[i+1][j];
            if(j >= h[i])
                dp[i][j] = max(dp[i][j], s[i] + dp[i+1][j-h[i]]);
        }

    cout << dp[0][x] << '\n';
}