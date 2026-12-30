class Solution {
public:
    int reverse(int x) {

        //INT_MAX = 21474836347
        //INT_MIN = -2147483648

        int ans = 0;
        while(x != 0){
            // Step 1: Extract the last digit
            int digit = x % 10;

            //BC
            // Step 2: Check for positive overflow
            if(ans > INT_MAX / 10){
                return 0;
            }
            if(ans == INT_MAX / 10 && digit > 7){
                return 0;
            }

            // Step 3: Check for negative overflow
            if(ans < INT_MIN / 10){
                return 0;
            }
            if(ans == INT_MIN / 10 && digit < -8){
                return 0;
            }

            // Step 4: Append the digit to the answer
            ans = ans * 10 + digit;
            // Step 5: Remove the last digit from x
            x = x / 10;
        }
        return ans;
    }
};