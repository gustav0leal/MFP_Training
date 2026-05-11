#include<bits/stdc++.h>
using namespace std;

const int N = 200100;
typedef long long ll;
ll A[N];

int P(ll x, int n, ll p)
{
    ll total = 1, aux = 0;
    for(int i = 0; i < n; i++){
        if(aux + A[i] > x)
        {
            total = total + 1;
            aux = A[i];
        }else
        {
            aux += A[i];
        }
    }
    return total<=p;
}

ll bb(ll p, int n)
{
    ll l = 0, r = 0 , ans = -1;
    for(int i = 0; i < n; i++)
    {
        l = max(l, A[i]);
        r = r + A[i];
    }
    while(l<=r)
    {
        ll mid = (l+r)/2;
        if(P(mid, n, p) == 0)
        {
            l = mid + 1;
        }else //P(mid, n, p) == 1
        {
            ans = mid;
            r = mid - 1;
        }
    }
    return ans;
}
int main()
{
    int n;
    ll p;
    cin >> n >> p;
    for(int i = 0; i < n; i++)
        cin >> A[i];
    cout << bb(p, n) << '\n'; 
}