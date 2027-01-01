//Similar to aggressive cows prb
class Solution {
public:
    bool canWePlace(vector<int>& position,int diff, int m)
    {
        int ball=1,lastPos=position[0];
        for(int i=1;i<position.size();i++)
        {
            if((position[i]-lastPos) >= diff)
            {
                ball++;
                lastPos=position[i];
            }
            
        }
        if(ball >= m)return true;
        else return false;
    }
    int maxDistance(vector<int>& position, int m) {
        //sort it 
        sort(position.begin(),position.end());
        //m=total nos of ball
        int n=position.size();
        int low=1 , high=position[n-1] - position[0];
        //here low, mid, high will refer to the difference between each ball with another ball

        while(low<=high)
        {
            int mid=low + (high-low)/2;
            bool can=canWePlace(position,mid,m);
            if(can==true)
            {
                //if we are able to place balls with this diff , then try with bigger diff
                low=mid+1;
            }
            else
            {
                high=mid-1;
            }
        }

        return high;

        
    }
};