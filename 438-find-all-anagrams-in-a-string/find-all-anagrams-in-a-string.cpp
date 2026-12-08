class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;
        int m = p.size();
        int left = 0;
        vector<int> given = blackbox(p);
        vector<int> f(26 , 0);
        int n = s.size();
        for(int i = 0 ; i < n ; i++){
            f[s[i]-'a'] += 1;
            if((i - left + 1) == m){
                if(f == given) ans.push_back(left);
                f[s[left] -'a'] -= 1;
                left += 1;
            }
            
        }

        return ans;

    }
    private:
    vector<int> blackbox(string s){
        vector<int> a(26 , 0);
        for(auto &x : s){
            a[x - 'a'] += 1;
        }

        return a;
    }
};