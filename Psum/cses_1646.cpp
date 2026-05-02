#include<bits/stdc++.h>
using namespace std;
const int N = 200100;

int a[N], p[N];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, q;
    cin >> n >> q;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
        p[i] = p[i-1] + a[i];
    }

    while(q--)
    {
        int l, r;
        cin >> l >> r;  
        cout << p[r] - p[l-1] << '\n';
    }

    return 0;
}