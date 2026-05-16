#include<bits/stdc++.h>
using namespace std;
const int N = 5010;
string s, t;
int dp[N][N], vis[N][N];
int distance(int i, int j)
{
    if(i == s.size() || j == t.size())
    {
        return (s.size()-i) + (t.size()-j);
    }
    if(vis[i][j])
        return dp[i][j];
    int ans = distance(i+1, j) + 1;
    ans = min(ans, distance(i, j+1) + 1);
    if(s[i] == t[j])
    {
        ans = min(ans, distance(i+1, j+1));
    }else
        ans = min(ans, distance(i+1, j+1) + 1);
    vis[i][j] = 1;
    dp[i][j] = ans;
    return ans;
}


int main()
{
    cin >> s >> t;
    cout << distance(0, 0) << '\n';
}