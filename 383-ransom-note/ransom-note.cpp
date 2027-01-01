class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<int,int>freq1;
        unordered_map<int,int>freq2;
        for(auto ch:ransomNote){
            freq1[ch]++;
        }
        for(auto ch:magazine){
            freq2[ch]++;
        }
        for(int i=0;ransomNote[i]!='\0';i++){
            if(!(freq2[ransomNote[i]]>=freq1[ransomNote[i]])){
                return false;
            }
        }
        return true;
    }
};