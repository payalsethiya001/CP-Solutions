class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        int max=-1;
        int smax = -1;
        for(int i=0; i<arr.size();i++){
            if(arr[i]>max){
                smax=max;
                max=arr[i];
            }
            else if(arr[i]<max&&arr[i]>smax){
                smax=arr[i];
            }
        }
        return smax;
    }
};