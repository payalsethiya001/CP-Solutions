class Solution {
  public:
    int firstOccurence(string& txt, string& pat) {
        // code here
      if( txt.find(pat)<txt.length()){
          return txt.find(pat);
      }
      return -1;
    }
};