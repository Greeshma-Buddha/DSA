class Solution {
private:
    vector<vector<int>>ans;
        vector<int>subset;
        int ind=0;
        void allsubs(int ind,vector<int>&ans,vector<vector<int>>&all,vector<int>&nums){
            if(ind==nums.size()){
                all.push_back(ans);
                return;
            }
            ans.push_back(nums[ind]);
            allsubs(ind+1,ans,all,nums);
            ans.pop_back();
            allsubs(ind+1,ans,all,nums);
        
        }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>ans;
        vector<vector<int>>all;
        allsubs(0,ans,all,nums);
        return all;
    }
};