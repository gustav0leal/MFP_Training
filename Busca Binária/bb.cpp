#include<bits/stdc++.h>
using namespace std;

const int N = 200100;
int A[N];

int P(int i, int x)
{
    return A[i] >= x; //sempre V ou F 
}

int bb(int x, int n)
{
    int l = 0, r = n-1, ans = -1;
    while(l<=r)
    {
        int mid = (l+r)/2;
        if(P(mid, x) == 0)
        {
            l = mid + 1;
        }else //P(mid, x) == 1
        {
            ans = mid;
            r = mid - 1;
        }
    }
    return ans;
}
// Checar se um elemento x esta em A
int main()
{
    int n, x;
    cin >> n >> x;
    for(int i = 0; i < n; i++)
        cin >> A[i];
    int id = bb(x, n);
    if(id == -1 || A[id] != x)
        cout << "não tem "<< x << " em A" << "\n";
    else
        cout << x << " esta em " << id << "\n";
}