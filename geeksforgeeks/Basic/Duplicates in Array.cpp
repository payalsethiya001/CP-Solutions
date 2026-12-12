class Solution {
public:
    vector<int> findDuplicates(vector<int>& arr) {

        vector<int> ans;

        for(int i = 0; i < arr.size(); i++) {

            for(int j = i + 1; j < arr.size(); j++) {

                if(arr[i] == arr[j]) {

                    bool found = false;

                    for(int k = 0; k < ans.size(); k++) {
                        if(ans[k] == arr[i]) {
                            found = true;
                            break;
                        }
                    }

                    if(!found) {
                        ans.push_back(arr[i]);
                    }

                    break;
                }
            }
        }

        if(ans.size() == 0) {
            ans.push_back(-1);
        }

        return ans;
    }
};
