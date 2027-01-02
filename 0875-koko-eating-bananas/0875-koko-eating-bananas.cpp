class Solution {
public:
    long long solve(vector<int>& piles,int mid, int h)
    {
        long long noOfhours=0;
        for(int i=0;i<piles.size();i++)
        {
            noOfhours+=ceil((double)(piles[i])/(double)(mid));
        }
        return noOfhours;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        while(low<=high)
        {
            long long mid=low+(high-low)/2;
            long long noOfhours=solve(piles,mid,h);
            if(noOfhours > h)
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