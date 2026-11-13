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
        int r;
        cin>>r;
        cout<<r<<"\n";
        return;
    }

    vi u(n);
    vin(u);

    srt(u);

    vi v(n);

    bool flag=false;
    int front_index=0;
    int back_index=n-1;
    
    for(int i=0;i<n;i++){
        if(!flag){
            v[front_index++]=u[i];
        }else{
            v[back_index--]=u[i];
        }

        flag=!flag;
    }

    int front_sum=0;
    int last=0;
    int back_sum=0;
    for(front_index=0;front_index<n;front_index++){
        if(front_index>0&&v[front_index-1]==v[front_index]) continue;
        if(front_index>0&&v[front_index-1]>v[front_index]) break;
        front_sum++;
        last=front_index;
    }
    for(back_index=n-1;back_index>=0;back_index--){
        if(last==back_index) break;
        if(back_index<n-1&&v[back_index+1]==v[back_index]) continue;
        if(back_index<n-1&&v[back_index+1]>v[back_index]) break;
        back_sum++;
    }

    cout<<front_sum+back_sum<<"\n";

    vout(v);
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
