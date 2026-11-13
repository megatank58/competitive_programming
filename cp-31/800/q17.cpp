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
    int n,k,x;
    cin>>n>>k>>x;

    if(x!=1){
        cout<<"YES\n";
        cout<<n<<"\n";
        for(int i=0;i<n;i++){
            cout<<"1 ";
        }
        cout<<"\n";
        return;
    }
    
    if(n==1||k==1){
        cout<<"NO\n";
        return;
    }

    if(k==2){
        if(n%2!=0){
            cout<<"NO\n";
            return;
        }

        cout<<"YES\n";
        cout<<n/2<<"\n";
        for(int i=0;i<n/2;i++){
            cout<<"2 ";
        }
        cout<<"\n";
        return;
    }

    if(n%2) {
        cout<<"YES\n";
        cout<<(n-3)/2+1<<"\n";
        cout<<"3 ";
        for(int i=0;i<(n-3)/2;i++){
            cout<<"2 ";
        }
        cout<<"\n";
    } else {
        cout<<"YES\n";
        cout<<n/2<<"\n";
        for(int i=0;i<n/2;i++){
            cout<<"2 ";
        }
        cout<<"\n";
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
