class Solution {
public:
    int minElement(vector<int>& nums) {
        int n=nums.size();
        int smallest=INT_MAX;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            int value,sum=0;
            while(nums[i]>0){
             value=nums[i]%10;
             sum=sum+value;
             nums[i]=nums[i]/10;
            }
            arr[i]=sum;
        }
        for(int i=0;i<n;i++){
            if(smallest>arr[i]){
                smallest=arr[i];
            }
        }
        return smallest;
    }
};