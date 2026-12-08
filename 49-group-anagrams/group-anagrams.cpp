class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
       map<vector<int>, vector<string>> mp;
       for(auto &x : strs){
        vector<int> f = blackbox(x);
        mp[f].push_back(x);
       }

       vector<vector<string>> ans;
       for(auto &x : mp) ans.push_back(x.second);

        return ans;
    }
    private:
    vector<int> blackbox(string &s){
        vector<int> a(26,0);
        for(auto &x : s){
            a[x - 'a'] += 1;
        }

        return a;
    }
};