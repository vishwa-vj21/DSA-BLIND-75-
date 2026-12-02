class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
        int left=0;
        int right=nums.size()-1;
        while(left<=right){
            if(nums[left]%2==0){
                left++;
            }
            else if(nums[right]%2!=0){
                right--;
            }
            else{
                swap(nums[left], nums[right]);
                left++;
                right--;
            }
        }
        for(int &n: nums){
            n=(n%2==0)? 0: 1;
        }
        return nums;
    }
};