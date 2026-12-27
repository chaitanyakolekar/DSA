class Solution {
public:
void com( int n,vector<char>sum,int ind,vector<string>&ans){
    if(ind>=n){
        ans.push_back(string(sum.begin(), sum.end()));
        return;
    }
    if(ind==0 || sum[ind-1]!='0'){
        sum.push_back('0');
        com(n,sum,ind+1,ans);
        sum.pop_back();
    }
    
    sum.push_back('1');
    com(n,sum,ind+1,ans);
}
    vector<string> validStrings(int n) {
        vector<string>ans;
        vector<char>sum;
        int ind=0;
        com(n,sum,ind,ans);
        return ans;
    }
};