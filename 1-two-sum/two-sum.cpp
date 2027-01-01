class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>freq;
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]=i;
        }
        for(int i=0;i<nums.size();i++){
            int diff=target-nums[i];
            if(freq.find(diff)!=freq.end()){
                if(i==freq[diff]){
                    continue;
                }
                return {i,freq[diff]};
            }
        }
        return {};
    }
};