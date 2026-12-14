class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        int n=nums.size();
        for (int j = 0; j < k; j++) {
            int smallest = INT_MAX;
            int index = 0;
            for(int i=0;i<n;i++){
            if(nums[i]<smallest){
            smallest=nums[i];
            index =i;
            } 
        }
        nums[index]=nums[index]*multiplier;
    }
        return nums;
    }
};