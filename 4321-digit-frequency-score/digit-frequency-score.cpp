class Solution {
public:
    int digitFrequencyScore(int n) {
        int val, count = 0;
        int sum = 0;

        for(int i = 0; i < 10; i++) {
            int temp = n;
            count = 0;

            while(temp > 0) {
                val = temp % 10;
                temp = temp / 10;

                if(val == i) {
                    count++;
                }
            }

            sum += i * count;
        }

        return sum;
    }
};