class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
        int count=0;
        int n=arr.size();
    unordered_set<int>num;
      for(auto it:arr){
        num.insert(it);
      }
        for (int i = 0; i < n; i++) {
            if (num.find(arr[i] * 2) != num.end()) {
                if(arr[i]!=0){
                    return true;
                }
                   else{
                   for(int i=0;i<n;i++){
                    if(arr[i]==0){
                        count++;
                    }
                }
                if(count>=2){
                return true;
            }
            
               }
             
            }
            }

        return false;
    }
};