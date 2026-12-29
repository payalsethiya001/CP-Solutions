class Solution {
  public:
    void reverseInGroups(vector<int> &arr, int k) {
        // code here
        int n = arr.size();
        if(arr.size()<=k){
            reverse(arr.begin(), arr.end());
        }
        else{
           for(int i=0; i<n; i+=k){
               reverse(arr.begin()+i, arr.begin()+ min(i+k,n));
           }
        }
    }
};
