#include<bits/stdc++.h>
using namespace std;

const int N = 1100;

int vis[N][N], n, m;
string mat[N];

bool check(int i, int j)
{
    if(i < 0 || i >= n || j < 0 || j >=m)
        return false;
    if(mat[i][j] == '#')
        return false;
    return true;
}

vector<pair<int,int>> mov = {
    {1, 0},
    {0, 1},
    {-1, 0},
    {0, -1}
};

void dfs(int i, int j, int cor)
{
    vis[i][j] = cor;
    for(auto [ai,aj]: mov)
    {
        int ni = ai + i;
        int nj = aj + j;
        //ni,nj é igual a v
        if(vis[ni][nj] || !check(ni, nj))
            continue;   
        dfs(ni, nj, cor);
    }
}

int main()
{
    cin >> n >> m;
    for(int i = 0; i < n; i++)
        cin >> mat[i];

    int c = 1;
    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++)
        {
            if(vis[i][j] == 0 && check(i,j))
            {
                dfs(i, j, c++);
            }
        }
    cout << c-1 << "\n";
}