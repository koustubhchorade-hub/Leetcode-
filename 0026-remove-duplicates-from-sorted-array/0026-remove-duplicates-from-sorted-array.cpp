class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.size()<2){
            return nums.size();
        }

        int s=0, e=0;
        while(e<nums.size()-1){
            if(nums[e+1]!=nums[e]){
                if(s>0){
                    nums[s]=nums[e];
                }
                s++;
            }
            e++;
        }
        nums[s]=nums[e];
        return s+1;
    }
};