class Solution {
public:
void combi(vector<int>& nums,int index,vector<vector<int>>&ans,vector<int>sum){

        ans.push_back(sum);
    
    for(int i=index;i<nums.size();i++){
        if(i!=index && nums[i]==nums[i-1])continue;
        sum.push_back(nums[i]);
        combi(nums,i+1,ans,sum);
        sum.pop_back();
    }
}
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>sum;
        int index=0;

        sort(nums.begin(),nums.end());
         combi(nums,index,ans,sum);
         return ans;

    }
};