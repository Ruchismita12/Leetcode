//BS- Range will be in between low=max(arr) , high=sum(arr)
class Solution {
public:
    int solve(vector<int>& weights, int days,int mid)
    {
        int day=1,totalWeight=0;
        for(int i=0;i<weights.size();i++)
        {
            if(totalWeight+weights[i] <= mid)
            {
                //add the weight in the same day
                totalWeight += weights[i];
            }
            else
            {
                day=day+1;
                totalWeight = weights[i];
            }
        }
        return day;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low=*max_element(weights.begin(),weights.end());
        int high=accumulate(weights.begin(),weights.end(),0);

        while(low<=high)
        {
            int mid=low+ (high-low)/2;
            
            int noOfDays=solve(weights,days,mid);
            if(noOfDays>days)
            {
                low=mid+1; //increase capacity 

            }
            else
            {
                high=mid-1; //lower capacity
            }
        }

        return low;
        
    }
};
