#include<bits/stdc++.h>
using namespace std;

const int N = 200010;

vector<int> adj[N];
int vis[N];
void dfs(int u, int cor)
{
    vis[u] = cor;
    for(int v:adj[u])
    {
        if(vis[v])
            continue;
        dfs(v, cor);
    }
}

int vertices[N], arestas[N];
int main(){
    int n, m;
    cin >> n >> m;
    int k = m;
    while(k--)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int c = 1;
    for(int i = 1; i <= n; i++)
    {
        if(vis[i] == 0)
        {
            dfs(i, c++);
        }
    }

    
    for(int i = 1; i <= n; i++)
    {
        int cor = vis[i];
        vertices[cor]++;
        arestas[cor] +=adj[i].size();
    }
    int add = 0, del = 0;

    for(int i = 1; i < c; i++)
    {
        arestas[i]/=2;
        del += arestas[i] - (vertices[i] - 1);
    }
    add = c-1-1;


    if(del + add == 0)
    {
        cout << "BOM\n";
    }else
    {
        cout << "RUIM " <<del << " " << add << "\n";
    }
}