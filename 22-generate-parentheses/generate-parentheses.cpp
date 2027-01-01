class Solution {
public:
void com(int n1,int n2,vector<string>&ans,string s,int x){
    if(n1==n2 && n1==x/2 ){
        ans.push_back(s);
        return;
    }
    if(n2>n1){
        return;
    }
    if(n1>=x/2){
        while(n2!=x/2){
            s.push_back(')');
            n2++;
        }
        ans.push_back(s);
        return;
    }
    s.push_back('(');
    com(n1+1,n2,ans,s,x);
    s.pop_back();
    s.push_back(')');
    com(n1,n2+1,ans,s,x);
}
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        string s;
     
        com(0,0,ans,s,2*n);
        return ans;
    }
};