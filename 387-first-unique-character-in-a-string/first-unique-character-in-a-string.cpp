class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<int,int>freq;
        for(auto ch:s){
            freq[ch]++;
        }
        for(int i=0;s[i]!='\0';i++){
            if(freq[s[i]]==1){
                return i;
                break;
            }
        }
        return -1;
    }
};