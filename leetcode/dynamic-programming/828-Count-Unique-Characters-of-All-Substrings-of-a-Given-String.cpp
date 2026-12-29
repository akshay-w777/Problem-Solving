#define vec(type, name) vector<type> name
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define acc(x) accumulate((x).begin(), (x).end(), 0)
#define pb push_back
#define f0(i, n) for(int i = 0; i < (n); i++)
#define f1(i, n) for(int i = 1; i < (n); i++)
#define fx(i, x, n) for(int i = (x); i < (n); i++)

using ll = long long;
using mi = map<int, int>;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int,int>;

class Solution {
public:
    int uniqueLetterString(string s) {
        int n = s.size(), ans = 0;
        vi last(26, -1), secondLast(26, -1);

        f0(i, n) {
            int h = s[i] - 'A';

            if (last[h] != -1) {
                ans += (last[h] - secondLast[h]) * (i - last[h]);
            }

            secondLast[h] = last[h];
            last[h] = i;
        }

        f0(h, 26) {
            if (last[h] != -1) {
                ans += (last[h] - secondLast[h]) * (n - last[h]);
            }
        }

        return ans;
    }
};