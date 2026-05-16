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
        if(rk[pv] > rk[pu])
            swap(pu, pv);
        pai[pu] = pv;
        rk[pu]++;
    }
}


int main()
{
    for(int i = 1; i < N; i++)
        pai[i] = i, rk[i] = 1;
}