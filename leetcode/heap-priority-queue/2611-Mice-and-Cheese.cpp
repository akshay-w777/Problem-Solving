using ll = long long;

using pii = pair<int, int>;
using pll = pair<ll, ll>;

using vi = vector<int>;
using vll = vector<ll>;
using vc = vector<char>;
using vs = vector<string>;
using vb = vector<bool>;

using vvi = vector<vi>;
using vvc = vector<vc>;
using vpii = vector<pii>;

using mi = map<int, int>;
using mll = map<ll, ll>;
using mci = map<char, int>;

using si = set<int>;
using sll = set<ll>;
using msi = multiset<int>;

using umi = unordered_map<int, int>;
using usi = unordered_set<int>;

template<typename T>
using maxpq = priority_queue<T>;

template<typename T>
using minpq = priority_queue<T, vector<T>, greater<T>>;

constexpr int MOD = 1000000007;
constexpr int MOD2 = 998244353;

#define vec(type, name) vector<type> name
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back

#define acc(x) accumulate(all(x), 0LL)
#define maxi(x) (*max_element(all(x)))
#define mini(x) (*min_element(all(x)))
#define srt(x) sort(all(x))
#define rsrt(x) sort(rall(x))
#define rev(x) reverse(all(x))

#define f0(i, n) for(int i = 0; i < (n); i++)
#define f1(i, n) for(int i = 1; i < (n); i++)
#define fx(i, x, n) for(int i = (x); i < (n); i++)
#define rf0(i, n) for(int i = (int)(n)-1; i >= 0; i--)
#define rfx(i, x, n) for(int i = (x); i >= (n); i--)
#define each(x, v) for(auto &x : (v))

template<typename T>
void input(vector<T> &v)
{
    for(auto &x : v) cin >> x;
}

template<typename T>
void print(const vector<T> &v)
{
    for(const auto &x : v) cout << x << " ";
    cout << '\n';
}

template<typename T>
bool chmin(T &a, const T &b)
{
    if(b < a)
    {
        a = b;
        return true;
    }
    return false;
}

template<typename T>
bool chmax(T &a, const T &b)
{
    if(b > a)
    {
        a = b;
        return true;
    }
    return false;
}

class Solution {
public:
    int miceAndCheese(vector<int>& reward1, vector<int>& reward2, int k) {
        
        int n = sz(reward1), ans = 0;
        vi mouse1, mouse2;
        
        f0(i, n)
        {
            ans += min(reward1[i], reward2[i]);

            if(reward1[i] >= reward2[i]) mouse1.pb(reward1[i] - reward2[i]);
            else mouse2.pb(reward2[i] - reward1[i]);
        }

        rsrt(mouse1);
        rsrt(mouse2);

        for(int i = 0; i < k && i < mouse1.size(); i++) ans += mouse1[i];
        for(int i = 0; i < n - k && i < mouse2.size(); i++) ans += mouse2[i];

        return ans;
    }
};