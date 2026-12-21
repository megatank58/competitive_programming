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
    int n,x;
    cin>>n>>x;

    vll u(n);
    vin(u);

    string s="-";

    int flag=1;

    for(int i=1;i<n;i++){
        if(u[i]>=u[i-1]){
            s.push_back('-');
            continue;
        }

        if(max(u[i]+x,u[i]*x)<u[i-1]) {
            flag=0;
            break;
        }

        if(min(u[i]+x,u[i]*x)>=u[i-1]){
            if(u[i]+x==min(u[i]+x,u[i]*x)){
                u[i]+=x;
                s.push_back('+');
            }else{
                u[i]*=x;
                s.push_back('*');
            }
            continue;
        }

        if(u[i]+x>=u[i-1]){
            u[i]+=x;
            s.push_back('+');
        }else if(u[i]*x>=u[i-1]){
            u[i]*=x;
            s.push_back('*');
        }
    }
    
    if(flag==0)cout<<-1<<'\n';
    else cout<<s<<'\n';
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
