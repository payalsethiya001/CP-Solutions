class Solution {
  public:
    vector<int> getFloorAndCeil(int x, vector<int> &arr) {
        // code here
        int floor =-1, ceil = -1;
        for(int i =0 ; i<arr.size(); i++ ){
            if(x>=arr[i]&&floor<arr[i]){
                floor = arr[i];
            }
            if(x<=arr[i]){
                if(ceil==-1){
                    ceil = arr[i];
                }
                
                if(ceil>arr[i]){
                    ceil=arr[i];
                }
                
                
            }
        }
        return {floor, ceil};
    }
};