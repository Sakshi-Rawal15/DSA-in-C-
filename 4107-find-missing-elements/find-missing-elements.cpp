class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {

        unordered_map<int,int> mp;

        vector<int> ans;

        sort(nums.begin(),nums.end());

        for(int i = 0;i < nums.size();i++){

            mp[nums[i]]++;
        }

        for(int i = nums[0];i <= nums[nums.size()-1];i++){

        if(mp.find(i) == mp.end()){

            ans.push_back(i);
        }
        }
        return ans;       
    }
};