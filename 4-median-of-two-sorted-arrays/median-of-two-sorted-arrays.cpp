class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if(nums1.size()>nums2.size())
        {
            return findMedianSortedArrays(nums2,nums1);
        }
       int m=nums1.size();
       int  n=nums2.size();
        int start=0;
        int end=m;
        int half=(m+n+1)/2;
        while(end>=start)
        {
            int i=start+(end-start)/2;
            int j=half-i;
            int leftmaxx=(i==0)?INT_MIN:nums1[i-1];
            int rightminx=(i==m)?INT_MAX:nums1[i];
           int  leftmaxy=(j==0)?INT_MIN:nums2[j-1];
            int rightminy=(j==n)?INT_MAX:nums2[j];
            if(leftmaxx<=rightminy&&leftmaxy<=rightminx)
            {
                if((m+n)%2==1)
                {
                    return max(leftmaxx,leftmaxy);
                }
                return (max(leftmaxx,leftmaxy)+min(rightminx,rightminy))/2.0;
            }
            else if(leftmaxx>rightminy){
                end=i-1;
            }
            else{
                start=i+1;
            }
        }
        return 0.0;
    }
};