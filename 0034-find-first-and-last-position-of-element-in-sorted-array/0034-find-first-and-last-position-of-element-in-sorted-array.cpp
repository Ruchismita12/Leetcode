class Solution {
public:
    int findLowerBound(vector<int>& nums,int target,int n)
    {
        int low=0,high=n-1;
        int ans=n;
        while(low<=high)
        {
            int mid=low + (high-low)/2;

            if(nums[mid]>=target)
            {
                ans=mid;
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
        }
        return ans;
    }
    int findUpperBound(vector<int>& nums,int target,int n)
    {
        int low=0,high=n-1;
        int ans=n;
        while(low<=high)
        {
            int mid=low + (high-low)/2;

            if(nums[mid]>target)
            {
                ans=mid;
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
        }
        return ans;
        
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int n=nums.size();
        int lb=findLowerBound(nums,target,n);
        if(lb == n || nums[lb]!=target) return {-1,-1};
        int ub=findUpperBound(nums,target,n);

        return {lb,ub-1};
        
    }
};