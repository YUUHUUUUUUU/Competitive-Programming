#include <bits/stdc++.h>

using namespace std;

#define rep(i, a, b) for (int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
#define endl '\n'
#define pb push_back
#define fs first
#define sc second
#define int long long

typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<pii> vii;

signed main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    //t=1;
    cin>>t;

    while(t--){
        int n;cin>>n;
        int m;cin>>m;
        int h;cin>>h;

        vii v;
        v.resize(n+1);
        vi original;
        original.resize(n+1);
        for(int i=1;i<=n;i++){
            int a;cin>>a;
            original[i] = a;
            v[i].sc = -1;
        }

        int last_update = 0;

        for(int i=1;i<=m;i++){
            int b,c;cin>>b>>c;
            if(v[b].sc<last_update)v[b].fs = original[b];
            v[b].fs+=c;
            if(v[b].fs>h){
                last_update = i;
                v[b].fs = original[b];
            }
            v[b].sc = i;
        }

        for(int i=1;i<=n;i++){
            if(v[i].sc<last_update)v[i].fs = original[i];
            cout<<v[i].fs<<' ';
        }

        cout<<endl;
    }

    return 0;
}
