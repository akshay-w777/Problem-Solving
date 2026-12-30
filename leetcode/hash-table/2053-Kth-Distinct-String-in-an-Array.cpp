class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> m;

        for(const auto &it : arr) m[it]++;

        for(const auto &it : arr)
        {
            if(m[it] == 1 && --k == 0)
                return it;
        }

        return "";
    }
};