class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int cc=0;
        int maxans=0;
        int j=0;
        while(j<n){
            if(nums[j]==1){
                
                cc++;
            }else{
                maxans=max(maxans,cc);
                cc=0;
            }
            j++;
        }
        return  maxans=max(maxans,cc);
    }
};