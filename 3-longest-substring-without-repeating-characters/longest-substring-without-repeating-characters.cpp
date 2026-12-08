class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int longest = 0;
        map<char,int> mp;

        int left = 0 , right = 0 , n = s.size();
        while(right < n){
            if(mp.count(s[right]) && mp[s[right]] >= left){
                left = mp[s[right]] + 1;
                mp[s[right]] = right;

            }
            mp[s[right]] = right;
            longest = max(longest , right - left + 1);
            right++;
        }

        return longest;
    }
};