class Solution {
public:
    void moveZeroes(vector<int>& nums) {
       int i,j; int n=nums.size();
              j=0;
              for(i=0;i<n;i++){
               if(nums[i]==0) continue;
               nums[j]=nums[i]; j++;
              }
              while(j<n){
               nums[j++]=0;
              }
    }
};
