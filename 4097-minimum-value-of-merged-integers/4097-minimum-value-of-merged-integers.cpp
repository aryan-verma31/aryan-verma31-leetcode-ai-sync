class Solution {
public:
    int minMergedInteger(vector<int>& nums) {
        long long maxi =INT_MAX;
        for(int i=0;i<nums.size();i+=2){
            string s =to_string(nums[i])  + to_string(nums[i+1]);
            long long k=stoll(s);
            maxi=min(maxi,k);

        }
        return maxi;
        
    }
};
