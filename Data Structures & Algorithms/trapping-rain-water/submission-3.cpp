class Solution {
public:
    int trap(vector<int>& height) {
        int ans =0 ;
        int maxi = 0;
        int n = height.size();
        vector<int>prev(n , 0) , next(n , 0);
        
        for(int i = 1; i < n ; i++)
        {
            prev[i] = max(prev[i-1] , height[i-1]) ;
        }
        for(int i = n-2 ; i>=0 ; i--)
        {
            next[i] = max(next[i+1] , height[i+1]);
        } 
        for(int i =0 ; i < n ; i++)
        {
            int maxdiff = min(prev[i] , next[i]);
            if(maxdiff > height[i])ans += (maxdiff - height[i]);
        }
        return ans;
    }
};
