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

    vi u(26);

    for(int i=0;i<n;i++){
        char ch;
        cin>>ch;
        u[ch-'a']++;
    }

    for(int i=0;i<26&&k>0;i++){
        if(u[i]%2){
            u[i]--;
            k--;
        }
    }

    srt(u);

    for(int i=25;i>=0&&k>0;i--){
        if(u[i]>k){
            int t=u[i];
            u[i]-=k;
            k-=t;
        }
    }

    int odd=0;
    for(auto z:u)
        odd+=z%2;

    if(odd<2)cout<<"YES\n";
    else cout<<"NO\n";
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
