class Solution {
public:
    int mySqrt(int x) {
        int low=1,high=x;
        int ans=1;
        long long prd=1;
        while(low<=high)
        {
            long long mid=low + (high-low)/2;
            prd=mid * mid;
            if(prd == x)
            {
                ans=mid;
                return ans;
            }
            else if(prd > x)
            {
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
        }

        return high;
        
    }
};