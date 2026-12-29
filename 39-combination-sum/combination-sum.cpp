class Solution {
public:
void combination(vector<int>& nums,vector<int>sum,int index,int rem,vector<vector<int>>&ans){
    if(rem==0){
        ans.push_back(sum);
        return;
    }
    if(rem<0 || index>=nums.size()){
        return;
    }
    sum.push_back(nums[index]);
    combination(nums,sum,index,rem-nums[index],ans);
    sum.pop_back();
    combination(nums,sum,index+1,rem,ans);
}
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int index=0;
        int rem=target;
        vector<int>sum;
        vector<vector<int>>ans;
        combination(candidates,sum,index,rem,ans);
        return ans;
    }
};