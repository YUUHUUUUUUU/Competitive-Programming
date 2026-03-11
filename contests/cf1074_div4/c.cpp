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

signed main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    //t=1;
    cin>>t;

    while(t--){
        int n;cin>>n;
        vi v; v.resize(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        sort(all(v));
        int mex = 1, atual = 1;
        for(int i=0;i<n-1;i++){
            if(v[i]==v[i+1]);
            else if(v[i]+1==v[i+1]){
                atual++;
                mex = max(atual,mex);
            }else{
                atual = 1;
            }
        }

        cout<<mex<<endl;
    }

    return 0;
}
