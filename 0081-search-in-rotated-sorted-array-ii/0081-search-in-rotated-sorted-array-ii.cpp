class Solution {
public:
    bool search(vector<int>& nums, int target) {

        int n=nums.size();
        int low=0,high=n-1;

        while(low<=high)
        {
            int mid=low+ (high-low)/2;

            if(nums[mid]==target) return 1;

            //If duplicates are present , then shrink the search space
            if(nums[low]==nums[mid] && nums[mid]==nums[high])
            {
                low++,high--;
                continue;
            }

            //check if left part is sorted
            if(nums[low]<=nums[mid])
            {
                //check if target is there in this range
                if(nums[low]<=target && target<=nums[mid])
                {
                    high=mid-1;
                }
                else
                {
                    low=mid+1;
                }
            }
            else
            {
                //Right side is sorted
                if(nums[mid]<=target && target<=nums[high])
                {
                    low=mid+1;
                }
                else
                {
                    high=mid-1;
                }
            }
        }

        return 0;

        
    }
};