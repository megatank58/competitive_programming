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
    int n;
    cin>>n;

    vi u(n);
    vin(u);

    vll v(n);
    v[0]=u[0];

    int c=0;

    for(int i=1;i<n;i++) v[i]=v[i-1]+u[i];

    for(int i=0;i<n-2;i++){
        ll sum1=v[i];
        for(int j=i+1;j<n-1;j++){
            ll sum2=v[j]-v[i],sum3=v[n-1]-sum1-sum2;
            if(sum1*sum3==sum2) c++;
        }
    }

    println("{}", v);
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
