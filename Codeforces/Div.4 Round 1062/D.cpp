//////////////////  استعن بالله ولا تعجز  //////////////////
#include<bits/stdc++.h>
using namespace std;
#define speed ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define ll long long int
#define el endl
//======================================================
void File() {
#ifndef ONLINE_JUDGE
    freopen("In.txt", "r", stdin);
    freopen("Out.txt", "w", stdout);
#endif
}
//======================================================
void solve()
{
    ll n; cin>>n;
    vector<ll> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    ll M=1e5+2;
    for (ll i=2;i<M;i++) {
        for (ll j=0;j<n;j++) {
            if (gcd(v[j],i)==1) {
                cout<<i<<el;
                return;
            }

        }
    }
}
//======================================================
int main()
{
    File();
    int t=1;
    cin>>t;
    while(t--) {
        solve();
    }

}