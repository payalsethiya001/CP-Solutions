class Solution {
  public:
    int search(vector<int>& arr, int key) {
        // Code Here
        for(int i=0; i<arr.size(); i++){
            if(key==arr[i]){
                return i;
            }
        }
        return -1;
    }
};