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

    if(n==1){
        cout<<"1\n";
        return;
    }
    else if(n==2){
        cout<<"1 1\n";
        return;
    }

    if(n%4==0||n%4==1||n%4==3){
        for(int i=0;i<n-1;i++)cout<<"0 ";
        cout<<"1\n";
    }else{
        int k=n+1;
        for(int i=0;i<n;i++){
            if((k^i^n^(2*i)^(2*n))>=2*k){
                for(int j=1;j<n;j++)if(i==j)cout<<"1 ";else cout<<"0 ";
                cout<<"1\n";
                break;
            }
        }
    }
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
