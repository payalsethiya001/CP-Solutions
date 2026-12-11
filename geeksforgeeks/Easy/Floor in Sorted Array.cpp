class Solution {
  public:
    int findFloor(vector<int>& arr, int x) {
        // code here
    int ans =-1;
        for(int i=0; i<arr.size(); i++){
            if(x>=arr[i]){
                ans = i;
            }
        }
        return ans;
    }
};
