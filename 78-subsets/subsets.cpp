class Solution {
public:
void subset(vector<int>& nums,vector<int>sub,vector<vector<int>>&ans,int index){
    if(index>nums.size()-1){
        ans.push_back(sub);
        return ;
    }
    sub.push_back(nums[index]);
    subset(nums,sub,ans,index+1);
    
    sub.pop_back();
    subset(nums,sub,ans,index+1);
    cout<<"pi";
}
    vector<vector<int>> subsets(vector<int>& nums) {
        int index=0;
        vector<int>sub;
        vector<vector<int>>ans;
        subset(nums,sub,ans,index);
        return ans;
    }
};