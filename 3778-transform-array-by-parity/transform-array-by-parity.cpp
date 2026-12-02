class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
        int even=0;
        for(int &n: nums){
            if(n%2==0) even++;
        }
        int odd=nums.size()-even;
        for(int i=0; i<even; i++){
           nums[i]=0;
        }
        for(int j=even; j<nums.size(); j++){
            nums[j]=1;
        }
        return nums;
    }
};