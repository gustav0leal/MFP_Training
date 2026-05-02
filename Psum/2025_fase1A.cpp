#include<bits/stdc++.h>
using namespace std;

const int N = 100100;
int a[N], cont[N];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m;
    cin >> n >> m;

    for(int i = 0; i < n; i++){
        cin >> a[i];
        // a[i] = 1;
        cont[a[i]]++;   
    }
    for(int i = m; i >= 2; i--)
    {
        cont[i-1] += cont[i];
    }
    for(int i = 1; i <= m; i++)
        cout << cont[i] << ' ';
    // {
    //     int cont = 0;
    //     for(int j = 0; j < n; j++)
    //         if (a[j] >= i)
    //             cont++;
    // }
    cout << '\n';
    return 0;
}