class Solution {
public:
    int solve(vector<int>& bloomDay, int m, int days,int k)
    {
        int noOfFlowers=0,noOfBouquets=0;
        for(int i=0;i<bloomDay.size();i++)
        {
            if(bloomDay[i]<=days)
            {
                noOfFlowers++;
            }
            else
            {
                noOfBouquets+=(noOfFlowers/k);
                noOfFlowers=0;
            }
        }
        noOfBouquets+=(noOfFlowers/k);

        return noOfBouquets;

    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int low=*min_element(bloomDay.begin(),bloomDay.end());
        int high=*max_element(bloomDay.begin(),bloomDay.end());
        int n=bloomDay.size();
        long long val=m*1LL*k*1LL;

        if(val > n)return -1;

        while(low<=high)
        {
            int mid=low+(high-low)/2;
            int NoOfbouquets=solve(bloomDay,m,mid,k);

            if(NoOfbouquets >= m)
            {
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
        }
        return low;
        
    }
};