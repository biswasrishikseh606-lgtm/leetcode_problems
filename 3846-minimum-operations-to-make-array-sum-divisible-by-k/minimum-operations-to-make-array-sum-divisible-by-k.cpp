class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
    int n=nums.size();
    int count=0;
    int add=0;
    for(int i=0;i<n;i++){
        add=add+nums[i];
    }
    while(add % k != 0) {
            add--;
            count++;
    }
    return count;
    }
};