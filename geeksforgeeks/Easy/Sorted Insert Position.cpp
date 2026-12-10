class Solution {
  public:
    int searchInsertK(vector<int> &arr, int k) {
        // code here
        int count =0;
        for(int i = 0; i<arr.size(); i++){
            if(arr[i]==k){
                count++;
                return i;
            }
        }
        if(count==0){
            for(int i =0; i<arr.size(); i++){
                if(arr[i]>k){
                    return i;
                }
                if(arr[arr.size()-1]<k){
                    return arr.size();                   
                }
            }
        }
    }
};