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
        int n,m,k;cin>>n>>m>>k;
        vi a(n),b(m);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<m;i++){
            cin>>b[i];
        }

        string s;cin>>s;

        b.pb(-100000000000);
        b.pb(100000000000);
        sort(all(a));
        sort(all(b));

        vi vleft(n), vright(n);

        int p_a = 0, p_b = 0;
        while(p_a<n){
            if(a[p_a]>b[p_b]){
                p_b++;
            }else{
                vleft[p_a] = a[p_a]-b[p_b-1];
                p_a++;
            }
        }

        p_a = n-1; p_b = m+1;
        while(p_a>=0){
            if(a[p_a]<b[p_b]){
                p_b--;
            }else{
                vright[p_a] = -a[p_a]+b[p_b+1];
                p_a--;
            }
        }

        vector<pii> pos_left(n), pos_right(n);

        for(int i=0;i<n;i++){
            pos_left[i] = {vleft[i],i};
            pos_right[i] = {vright[i],i};
        }

        sort(all(pos_left));
        pos_left.pb({10000000000,0});
        sort(all(pos_right));
        pos_right.pb({10000000000,0});

        vi alive(n,1);

        int ans = 0,mleft=0,mright=0,pos=0,ileft=0,iright=0;



        for(int i=0;i<k;i++){
            if(s[i]=='R')pos++;
            else pos--;

            if(pos>mright){
                mright = pos;
                while(mright==pos_right[iright].fs){
                    if(alive[pos_right[iright].sc]){
                        alive[pos_right[iright].sc]=0;
                        ans++;
                    }
                    iright++;
                }
            }
            else if(-pos>mleft){
                mleft = -pos;
                while(mleft==pos_left[ileft].fs){
                    if(alive[pos_left[ileft].sc]){
                        alive[pos_left[ileft].sc]=0;
                        ans++;
                    }
                    ileft++;
                }
            }
            cout<<n-ans<<' ';
        }
        cout<<endl;
    }

    return 0;
}
