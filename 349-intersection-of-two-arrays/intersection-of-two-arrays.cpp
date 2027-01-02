class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>freq1;
        for(auto x:nums1){
            freq1[x]++;
        }
        unordered_set<int>ans;
        for(int i=0;i<nums2.size();i++){
            if(freq1.find(nums2[i])!=freq1.end()){
                ans.insert(nums2[i]);
            }
        }
        return vector<int>(ans.begin(),ans.end());
    }
};