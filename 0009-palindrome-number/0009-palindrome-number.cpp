class Solution {
public:
    bool isPalindrome(int x) {

        // Negative numbers can never be palindromes
        if(x < 0){
            return false;
        }

        // Preserve the original number
        int original = x;
        long long ans = 0;

        while(x != 0){

            // Step 1: Extract the last digit
            int digit = x % 10;

            // Step 2: Build the reversed number
            ans = ans * 10 + digit;

            // Step 3: Remove the last digit
            x = x / 10;
        }

        // Compare the original and reversed numbers
        if(original == ans){
            return true;
        }

        return false;
    }
};