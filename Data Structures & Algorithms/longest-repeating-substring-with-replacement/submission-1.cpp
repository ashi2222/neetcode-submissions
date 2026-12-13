class Solution {
public:
    int characterReplacement(string s, int k) {
        int i = 0 ; 
        unordered_map<char,int>mp;
        int maxfreq = 0;
        int ans =0 ;
        for(int j = 0 ; j < s.size() ; j++)
            {
                mp[s[j]]++;
                maxfreq = max(maxfreq , mp[s[j]]);
                int len = j-i+1;
                while(len - maxfreq > k)
                {
                    mp[s[i]]--;
                    i++;
                    len = j-i+1;
                }
                ans = max(ans , len);
            }
        return ans;
    }
};
