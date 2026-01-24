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
    string s,t; int n;
    cin>>n>>s>>t;
    sort(s.begin(),s.end());
    sort(t.begin(),t.end());
    if(s==t)
        cout<<"YES"<<endl;
    else
        cout<<"NO"<<endl;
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