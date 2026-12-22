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

    string s;
    cin>>s;

    // int o_i=s.find('o');
    // int w_i=s.find('w');
    // int l_i=s.find('l');

    // if(k==0){
    //     vi prefix_o(n);
    //     prefix_o[0]=s[0]=='o';
    //     for(int i=1;i<n;i++)
    //         prefix_o[i]=prefix_o[i-1]+(s[i]=='o');

    //     vi suffix_l(n);
    //     suffix_l[n-1]=s[n-1]=='l'?0:-1;
    //     for(int i=n-2;i>=0;i--)
    //         suffix_l[i]=s[i]=='l'?i:suffix_l[i+1];

    //     int p=0;
    //     for(int i=0;i<n;i++)
    //         if(s[i]=='w'&&prefix_o[i]!=0&&suffix_l[i]!=-1)
    //             p=prefix_o[i]+2;
    //     cout<<p<<'\n';
    // }else if(k==1){
    //     if(o_i>w_i&&w_i<l_i){
    //         if(w_i==0){
    //             if(l_i-o_i>1)s[l_i-1]='w';
    //         }else{
    //             s[0]='o';
    //         }
    //     }else if(o_i<w_i&&w_i>l_i){
    //         if(l_i==n-1){
    //             if(l_i-o_i>1)s[l_i-1]='w';
    //         }else{
    //             s[n-1]='l';
    //         }
    //     }else if(w_i-o_i>1)s[w_i-1]='o';
    //     else if(l_i-w_i>1)s[l_i-1]='w';
    //     else if(l_i!=n-1)s[n-1]='l';
        
    //     vi prefix_o(n);
    //     prefix_o[0]=s[0]=='o';
    //     for(int i=1;i<n;i++)
    //         prefix_o[i]=prefix_o[i-1]+(s[i]=='o');

    //     vi suffix_l(n);
    //     suffix_l[n-1]=s[n-1]=='l'?0:-1;
    //     for(int i=n-2;i>=0;i--)
    //         suffix_l[i]=s[i]=='l'?i:suffix_l[i+1];

    //     int p=0;
    //     for(int i=0;i<n;i++)
    //         if(s[i]=='w'&&prefix_o[i]!=0&&suffix_l[i]!=-1)
    //             p=prefix_o[i]+2;
    //     cout<<p<<'\n';
    // }else if(k>=2){
    //     if(!s.contains('l')){
    //         s[n-1]='l';
    //         k--;
    //     }
    //     if(!s.contains('w')||s.find('w')<s.rfind('o')){
    //         s[s.rfind('l')-1]='w';
    //         k--;
    //     }

        // for(int i=s.find("wl")-1;i>=0&&k>0;i--){
        //     if(s[i]=='o')continue;
        //     else{
        //         s[i]='o';
        //         k--;
        //     }
        // }
        
        // vi prefix_o(n);
        // prefix_o[0]=s[0]=='o';
        // for(int i=1;i<n;i++)
        //     prefix_o[i]=prefix_o[i-1]+(s[i]=='o');

        // vi suffix_l(n);
        // suffix_l[n-1]=s[n-1]=='l'?0:-1;
        // for(int i=n-2;i>=0;i--)
        //     suffix_l[i]=s[i]=='l'?i:suffix_l[i+1];

        // int p=0;
        // for(int i=0;i<n;i++)
        //     if(s[i]=='w'&&prefix_o[i]!=0&&suffix_l[i]!=-1)
        //         p=prefix_o[i]+2;
        // cout<<p<<'\n';
    // }
    if((!s.contains('l')||s.rfind('l')<2||(s.rfind('o')>s.rfind('l')&&s.rfind('w')>s.rfind('l')))&&k>0){
        s[n-1]='l';
        k--;
    }
    if((!s.contains('w')||s.rfind('w')<1||(s.rfind('o')>s.rfind('w')))&&k>0){
        s[s.rfind('l')-1]='w';
        k--;
    }
    for(int i=s.rfind("w")-1;i>=0&&k>0;i--){
        if(s[i]=='o')continue;
        else{
            s[i]='o';
            k--;
        }
    }

    vi prefix_o(n);
    prefix_o[0]=s[0]=='o';
    for(int i=1;i<n;i++)
        prefix_o[i]=prefix_o[i-1]+(s[i]=='o');

    vi suffix_l(n);
    suffix_l[n-1]=s[n-1]=='l'?0:-1;
    for(int i=n-2;i>=0;i--)
        suffix_l[i]=s[i]=='l'?i:suffix_l[i+1];

    int p=0;
    for(int i=0;i<n;i++)
        if(s[i]=='w'&&prefix_o[i]!=0&&suffix_l[i]!=-1)
            p=prefix_o[i]+2;
    cout<<p<<'\n';
    cout<<s<<'\n';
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
