class Solution {
  public:
  
    bool areAnagrams(string& s1, string& s2) {
        // code here
        if(s1.size() != s2.size()){
            return false;
        }
        
    //     sort(s1.begin(), s1.end());
    //     sort(s2.begin(), s2.end());
    
    // return s1==s2;
        for (char ch = 'a'; ch <= 'z'; ch++) {
            if (count(s1.begin(), s1.end(), ch) != count(s2.begin(), s2.end(), ch))
                return false;
           }
                    return true;
    }
};