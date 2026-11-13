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
    
    vi u(n);
    vin(u);

    vi v(n);
    vin(v);

    int e1=0,e2=0,o1=0,o2=0;
    for(auto z:u)if(z%2==0)e1++;else o1++;
    for(auto z:v)if(z%2==0)e2++;else o2++;

    if(e1==e2&&o1==o2){
        cout<<"YES\n";
        return;
    }

    if(k%2==0&&e1<e2){
        cout<<"YES\n";
        return;
    }

    if(k%2==1&&o1<o2){
        cout<<"YES\n";
        return;
    }

    cout<<"NO\n";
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
