class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int> freq;
        for(char &s: magazine){
            freq[s]++;
        }

        for(char &s: ransomNote){
            if(freq[s]>=1){
                freq[s]--;
            }
            else{
                return false;
            }
        }
        return true;
        
    }
};