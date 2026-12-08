class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0;
        int n=nums.size();
        long long total=accumulate(nums.begin(), nums.end(), 0LL);
        int result=0;
        long long mindiff=INT_MAX;
        for(int i=0; i<n; i++){
            sum+=nums[i];
            long long first= sum/(i+1);
            long long second=(i==n-1)? 0 : (total-sum)/(n-i-1);
            long long ans=abs(first-second);
            if(ans<mindiff){
                mindiff=ans;
                result=i;   
                // cout<<result;
            }
        }
        return result;
    }
};