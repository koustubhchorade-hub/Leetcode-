class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> num2(nums.size());

        for(int i=0;i<nums.size();i++){
            num2[i]=nums[i]*nums[i];
        }

        for(int i=0;i<nums.size();i++){
            for(int j=0;j<nums.size()-i-1;j++){
                if(num2[j]>num2[j+1]){
                    int temp=num2[j];
                    num2[j]=num2[j+1];
                    num2[j+1]=temp;
                }
            }
        }
        return num2;
    }
};