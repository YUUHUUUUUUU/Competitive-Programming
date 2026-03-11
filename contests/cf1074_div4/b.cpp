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
        int n;
        cin>>n;
        int maxim = 0;
        for(int i=0;i<n;i++){
            int a; cin>>a;
            maxim = max(maxim,a);
        }

        cout<<maxim*n<<endl;
    }

    return 0;
}
