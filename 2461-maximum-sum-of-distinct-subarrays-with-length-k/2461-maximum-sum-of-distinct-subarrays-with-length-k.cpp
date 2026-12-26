class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        long long result=0;
        long long cws=0;
        unordered_set<int>st;
        int i=0,j=0;
        while(j<n){
            while(st.count(nums[j])){
                cws-=nums[i];
                st.erase(nums[i]);
                i++;
            }
            cws+=nums[j];
            st.insert(nums[j]);
            if(j-i+1==k){
                result=max(result,cws);
                cws-=nums[i];
                st.erase(nums[i]);
                i++;
            }
            j++;
        }
        return result;
    }
};