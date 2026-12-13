class Solution {
public:
    bool isPalinArray(vector<int> &arr) {

        for(int i = 0; i < arr.size(); i++) {

            int a = arr[i];
            int temp = a;
            int rev = 0;

            while(a > 0) {
                int digit = a % 10;
                rev = rev * 10 + digit;
                a = a / 10;
            }

            if(temp != rev) {
                return false;
            }
        }

        return true;
    }
};