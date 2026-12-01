class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
 int j=0;
        for(int i=0;i<nums.size();i++){
            if(j<2 || nums[i]!=nums[j-2]){// check number koi do baar se jaida baar do na aaya hai jaise ten baar aayega usko remove kar dega 
                nums[j]=nums[i];
                j++;
            }

        }
        return j;
        
    }
};
