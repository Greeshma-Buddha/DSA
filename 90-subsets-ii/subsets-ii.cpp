class Solution {
private:
    vector<vector<int>>ans;
        vector<int>subset;
        int ind=0;
        void allsubs(int ind,vector<int>&ans,set<vector<int>>&all,vector<int>&nums){
            if(ind==nums.size()){
                all.insert(ans);
                return;
            }
            ans.push_back(nums[ind]);
            allsubs(ind+1,ans,all,nums);
            ans.pop_back();
            allsubs(ind+1,ans,all,nums);
        
        }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int>ans;
        set<vector<int>>all;
        sort(nums.begin(), nums.end());
        allsubs(0,ans,all,nums);
        vector<vector<int>>sets;
        for(auto it : all) sets.push_back(it);
        return sets;
    }
};