#include<bits/stdc++.h>
using namespace std;
const int N = 200100;

int a[N], p[N];
map<int,int> cont;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, x;
    cin >> n >> x;
    cont[x]++;
    int resp = 0;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
        p[i] = p[i-1] + a[i];
        resp += cont[p[i]];
        cont[p[i]+x]++;
    }
    cout << resp << '\n';


    return 0;
}