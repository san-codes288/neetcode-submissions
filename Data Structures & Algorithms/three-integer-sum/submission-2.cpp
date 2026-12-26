class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
     sort(nums.begin(),nums.end());
     vector<vector<int>>output;
     for(int i=0;i<nums.size();i++){
         if(i>0 && nums[i]==nums[i-1]){
                continue;
         }
        vector<int>temp(3);
        int start=i+1;
        int end=nums.size()-1;
        while(start<end){
            if(nums[i]+nums[start]+nums[end]==0 &&i!=start && i!=end){
                 temp[0]=nums[i];
                 temp[1]=nums[start];
                 temp[2]=nums[end];
                 if(output.empty()||output.back()!=temp ){
                 output.push_back(temp);
                 }
                 start++;
                 end--;
             }else if(nums[start]+nums[end]+nums[i]>0){
                end--;
             }else if(nums[start]+nums[end]+nums[i]<0){
                start++;
             }
         }
     }
    return output;   
    }
};
