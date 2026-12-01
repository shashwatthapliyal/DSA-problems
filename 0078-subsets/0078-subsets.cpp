class Solution {
public:
vector<vector<int>>res;
    void helper(int idx,vector<int>&nums,vector<int>&vec){
        if(idx==nums.size()) {
            res.push_back(vec);
            return;
        }

        vec.push_back(nums[idx]);
        helper(idx+1,nums,vec);
        vec.pop_back();

        helper(idx+1,nums,vec);


    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>vec;
        helper(0,nums,vec);

        return res;
    }
};