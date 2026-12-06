class Solution {
public:
    int findMin(vector<int>& nums) {
        int start=0;
        int end=nums.size()-1;
        int min=nums[0];
        while(end>=start)
        {
           int mid=start+(end-start)/2;
            if(nums[mid]<min)
            {
                min=nums[mid];
                end=mid-1;
            }
            else{
                start=mid+1;
            }

        }
        return min;
    }
};