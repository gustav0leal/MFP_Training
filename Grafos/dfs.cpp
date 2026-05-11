#include<bits/stdc++.h>
using namespace std;

const int N = 200010;

vector<int> adj[N];
int vis[N];
void dfs(int u)
{
    vis[u] = 1;
    for(int v:adj[u])
    {
        if(vis[v])
            continue;
        dfs(v);
    }
}


int main(){
    int n, m;
    cin >> n >> m;
    while(m--)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    dfs(1);
}