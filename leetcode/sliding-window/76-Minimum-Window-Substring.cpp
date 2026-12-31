// Type Aliases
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

// Priority Queues
template<typename T>
using maxpq = priority_queue<T>;

template<typename T>
using minpq = priority_queue<T, vector<T>, greater<T>>;

// Constants
constexpr int MOD = 1000000007;
constexpr int MOD2 = 998244353;

// General Macros
#define vec(type, name) vector<type> name
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back

// STL Macros
#define acc(x) accumulate(all(x), 0LL)
#define maxi(x) (*max_element(all(x)))
#define mini(x) (*min_element(all(x)))
#define srt(x) sort(all(x))
#define rsrt(x) sort(rall(x))
#define rev(x) reverse(all(x))

// Loop Macros
#define f0(i, n) for(int i = 0; i < (n); i++)
#define f1(i, n) for(int i = 1; i < (n); i++)
#define fx(i, x, n) for(int i = (x); i < (n); i++)
#define rf0(i, n) for(int i = (int)(n)-1; i >= 0; i--)
#define rfx(i, x, n) for(int i = (x); i >= (n); i--)
#define each(x, v) for(auto &x : (v))

// Input and Output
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

// Min and Max Updates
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
    string minWindow(string s, string t) {
        int n = sz(s), k = sz(t);
        if(k > n) return "";

        int l = 0, r = 0, x = -1, y = -1;
        int cnt = k, minLen = INT_MAX;

        vi hash(256,0);
        each(x, t) hash[x]++;

        vi hash2(256, 0);

        while(r < n) 
        {
            while(r < n && cnt != 0)
            {
                if(hash[s[r]] != 0 && hash2[s[r]] < hash[s[r]]) cnt--;
                hash2[s[r]]++;
                if(cnt != 0) r++;
            }

            if(cnt != 0) break;

            while(true)
            {
                if(hash[s[l]] != 0 && hash[s[l]] == hash2[s[l]]) break;
                hash2[s[l]]--;
                l++;
            }

            if(r - l + 1 < minLen)
            {
                x = l, y = r;
                minLen = r - l + 1;
            }

            hash2[s[l]]--;
            l++; r++;
            cnt = 1;
        }

        if(x == -1) return "";
        
        string ans;
        fx(i, x, y+1) ans.pb(s[i]);
        return ans;
    }
};