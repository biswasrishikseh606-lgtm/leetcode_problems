class Solution {
public:
    int findClosest(int x, int y, int z) {
        int val1=z-x;
        int val2=z-y;
        if(abs(val1)==abs(val2)){
            return 0;
        }
        if(abs(val2)>abs(val1)){
            return 1;
        }
        
        return 2;
        
        
    }
};