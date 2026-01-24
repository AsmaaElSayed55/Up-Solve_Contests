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
    int n,odd=0,even=0; cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
        odd+=(v[i]%2==1);
        even+=(v[i]%2==0);
    }
    if (odd and even)
        sort(v.begin(),v.end());
    for (int i=0;i<n;i++)
        cout<<v[i]<<' ';
    cout<<endl;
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