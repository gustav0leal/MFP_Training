#include<bits/stdc++.h>
using namespace std;


const int N = 200100;

int pai[N], rk[N];

int dsu_find(int x)
{
    if(pai[x] == x)
        return x;
    return pai[x] = dsu_find(pai[x]);
}

int dsu_union(int u, int v)
{
    int pu = dsu_find(u);
    int pv = dsu_find(v);
    if(pu != pv)
    {
        // if(rk[pv] < rk[pu])
        //     swap(pu, pv);
        pai[pu] = pv;
        // rk[pu]++;
        return 1;
    }
    return 0;
}

vector<pair<long long, pair<int,int>>> edges;

int main()
{
    for(int i = 1; i < N; i++)
        pai[i] = i, rk[i] = 1;

    int n, m;
    cin >> n >> m;
    for(int i = 0; i < m; i++)
    {
        int u, v;
        long long c;
        cin >> u >> v >> c;
        edges.emplace_back(c, make_pair(u, v));
    }
    sort(edges.begin(), edges.end());
    long long resp = 0;
    int cont = 0;
    for(int i = 0; i < m; i++)
    {
        if(dsu_union(edges[i].second.first, edges[i].second.second)){
            cont++;
            resp += edges[i].first;
        }
    }
    if(cont == n-1)
        cout << resp << '\n';
    else
        cout << "IMPOSSIBLE\n";
}