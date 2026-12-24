class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n+1,0);
        for(int x : nums){
            ans[x]++;
        }
        vector<int>missing;
        for(int i = 1; i<=n; i++){
            if(ans[i]==0) missing.push_back(i);

        }

        return missing;
        
    }
};