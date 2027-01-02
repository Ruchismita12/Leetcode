class Solution {
public:
    int solve(vector<int>& nums,int mid, int k)
    {
        int SubArr=1,totalnum=0;
        for(int i=0;i<nums.size();i++)
        {
            if(totalnum+nums[i]<=mid)
            {
                totalnum+=nums[i];
            }
            else
            {
                SubArr+=1;
                totalnum=nums[i];
            }
        }
        return SubArr;
    }
    int splitArray(vector<int>& nums, int k) {
        int low=*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0);
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            int NoOfSubArrays=solve(nums,mid,k);
            if(NoOfSubArrays > k)
            {
                low=mid+1;
            }
            else
            {
                high=mid-1;
            }
        }
        return low;
        
    }
};