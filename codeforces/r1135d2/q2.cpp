#include <bits/stdc++.h>
using namespace std;

using ll  = long long;
using pr  = pair<ll, ll>;
using vll = vector<ll>;
using vi  = vector<int>;

#define all(x)  (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define srt(x)  std::sort(all(x))

constexpr int INF32 = 1e9;
constexpr ll  INF64 = 1e18;
constexpr int MOD   = 1e9 + 7;

template <typename T>
void vin(vector<T>& v) {
    for (auto& x : v) cin >> x;
}

template <typename T>
void vout(const vector<T>& v) {
    for (int i = 0; i < (int)v.size(); i++) {
        cout << v[i] << (i + 1 == (int)v.size() ? "" : " ");
    }
    cout << '\n';
}

void solve() {
    int n,k;
    cin>>n>>k;

    // string s;
    // cin>>s;

    // int zeros=0,ones=0;

    // for(auto z:s){
    //     if(z=='0')zeros++;
    //     else ones++;
    // }

    // if(ones>zeros){
    //     for(int i=0;i<n&&k>0;i++){
    //         if(s[i]=='0'){
    //             s[i]='1';
    //             k--;
    //         }
    //     }
    // }else{
    //     for(int i=0;i<n&&k>0;i++){
    //         if(s[i]=='1'){
    //             s[i]='0';
    //             k--;
    //         }
    //     }
    // }

    // set<string> m;
    // for(int i=0;i<n;i++){
    //     for(int j=i;j<n;j++){
    //         string r1 = s;
    //         for(int l=i;l<=j;l++){
    //             r1[l]='0';
    //         }
    //         m.insert(r1);
    //         string r2 = s;
    //         for(int l=i;l<=j;l++){
    //             r2[l]='1';
    //         }
    //         m.insert(r2);
    //     }
    // }
    //
    // cout<<m.size()<<"\n";

    int ones=0;
    int zeros=0;

    for(int i=0;i<n;i++){
        char ch;
        cin>>ch;
        if(ch=='0')zeros++;
        else ones++;
    }

    for(int i=0;i<k&&ones!=0&&zeros!=0;i++){
        if(ones>zeros){
            ones++;
            zeros--;
        }else{
            zeros++;
            ones--;
        }
    }

    int r=n*(n+1)/2 + 1;
    int z=n-1;
    for(int i=0;i<min(zeros,ones);i++){
        r-=z;
        z-=2;
    }

    cout<<r<<"\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t=1;
    cin>>t;
    while(t--) {
        solve();
    }
    return 0;
}
