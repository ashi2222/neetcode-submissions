class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int i = 0;
        int j =0 ;
        int ans =0 ;
        int n = s.size();
        while(j < n)
        {
            while(i<=j && mp.find(s[j]) != mp.end())
            {
                mp[s[i]]--;
                if(mp[s[i]] == 0)mp.erase(s[i]);
                i++;
            }
            ans = max(ans , j - i + 1);
            mp[s[j]]++;
            j++;
        }
        return ans;
    }
};
