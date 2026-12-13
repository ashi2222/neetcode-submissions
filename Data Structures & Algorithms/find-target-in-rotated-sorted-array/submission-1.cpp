class Solution {
public:
    int find(int l , int r , vector<int>&nums,  int target)
    {
        while(l<=r)
        {
            int mid = (l + (r-l)/2);
            cout<<l<<" "<<mid<<" "<<r<<endl;
            if(nums[mid]==target)return mid;
            else if(nums[mid] > target)r = mid-1;
            else l = mid+1;
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size()-1;
        while(low <= high)
        {
            int mid = (low + (high-low)/2);
            if(nums[low] <= nums[mid])
            {
                int ans = find(low , mid , nums , target);
                if(ans!=-1)return ans;
                else low = mid+1;
            }
            else{
                int ans = find(mid+1 , high , nums , target);
                if(ans!=-1)return ans;
                else high = mid;
            }
        }
        return -1;
    }
};
