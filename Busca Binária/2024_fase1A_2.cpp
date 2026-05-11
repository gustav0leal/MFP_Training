#include<bits/stdc++.h>
using namespace std;

const int N = 200100;
typedef long long ll;
ll A[N];

int P(ll T, int n, ll p)
{
    ll total = 0;
    // T/Ai
    for(int i = 0; i < n; i++){
        if(total >= p)
            return 1;
        total += T/A[i];
    }
    // cout << T << ' ' << total << "\n";
    // int x;
    // cin >> x;
    return total>=p;
}

ll bb(ll p, int n)
{
    ll l = 0, r = 1'000'000'000'000'000'000LL , ans = -1;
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