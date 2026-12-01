class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> lastseen(128,-1);
        int left=0;
        int max1=0;
        for(int right=0;right<s.size();right++)
        {
            char c=s[right];
            if(lastseen[c]>=left)
            {
                left=lastseen[c]+1;
            }
            lastseen[c]=right;
            max1=max(max1,right-left+1);
        }
        return max1;
    }
};