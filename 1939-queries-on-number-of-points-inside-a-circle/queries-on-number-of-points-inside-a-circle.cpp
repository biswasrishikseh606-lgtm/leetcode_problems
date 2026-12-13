class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& p, vector<vector<int>>& q) {
        vector<int>answer;
      int n = p.size();
        int m = q.size();
       for(int i=0;i<m;i++){
         int count=0;
            int radi = q[i][2];
            int x_axis = q[i][0];
            int y_axis = q[i][1];
        for(int j=0;j<n;j++){
            int x = p[j][0];
            int y = p[j][1];

            if (pow(x - x_axis, 2) + pow(y - y_axis, 2) <= pow(radi, 2)){
                count++;
            }
        }
            answer.push_back(count);
       
       }
       return answer;
    }
};