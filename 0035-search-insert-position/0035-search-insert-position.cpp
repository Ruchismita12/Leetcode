class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {

        //Its same as finding lower bound
        int low=0,high=nums.size()-1;
        int ans=nums.size();
        while(low<=high)
        {
            int mid=low + (high-low)/2;
            
            if(nums[mid]>=target)
            {
                //its a posiible ans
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
};