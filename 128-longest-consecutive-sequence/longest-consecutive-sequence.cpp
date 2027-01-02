class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> mp(nums.begin(),nums.end());
        int len=0;
        for(auto x:mp){
            if(mp.find(x-1)==mp.end()){
                int cnt=1;
                int num=x;
                while(mp.find(num+1)!=mp.end()){
                    num++;
                    cnt++;
                }
                len = max(len,cnt);
            }
        }
        return len;
    }
};