class Solution {
public:
    int findMin(vector<int> &nums) {
        int low = 0 ;
        int high = nums.size()-1;
        int ans = 0;
        // 3 4 5 6 1 2 
        // low = 0 , high = 5
        while(low <= high)
        {
            // mid = 2 
            int mid = (low + (high-low)/2);
            if(nums[0] <= nums[mid])
            {
                low = mid+1;
            }
            else{
                ans = mid;
                high = mid-1;
            }
        }
        return nums[ans];
    }
};
