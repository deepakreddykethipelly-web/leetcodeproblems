class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int start=1;
        int end=*max_element(piles.begin(),piles.end());
        int ans=end;
        while(end>=start)
        {
            int mid=start+(end-start)/2;
            long long th=0;
            for(int p:piles)
            {
                th+=((long long)p+mid-1)/mid;
            }
            if(th<=h)
            {
                ans=mid;
                end=mid-1;
            }
            else {
                start=mid+1;
            }
        }
        return ans;
    }
};