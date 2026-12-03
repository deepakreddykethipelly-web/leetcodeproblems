class Solution {
public:
    string minWindow(string s, string t) {
        if(t.size()>s.size())return "";
        vector<int> needmap(126,0);
        int need=0;
        for(char i:t)
        {
if(needmap[i]==0)need++;
needmap[i]++;
        }
        vector<int>windowmap(126,0);
        int left=0;
        int have=0;
        int startidx=0;
        int minlen=INT_MAX;
        for(int right=0;right<s.size();right++)
        {
            char c=s[right];
            windowmap[c]++;
            if(needmap[c]>0&&needmap[c]==windowmap[c])
            {
                have++;
            }
            while(have==need)
            {
                if(right-left+1<minlen)
                {
                    minlen=right-left+1;
                    startidx=left;
                }
                char d=s[left];
                windowmap[d]--;
                left++;
                if(needmap[d]>0&&windowmap[d]<needmap[d])
                {
                    have--;
                }
            }
        }
        if(minlen==INT_MAX)return "";
        return s.substr(startidx,minlen);
    }
};