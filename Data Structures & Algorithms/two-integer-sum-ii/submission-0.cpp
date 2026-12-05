class Solution {
public:
    vector<int> twoSum(vector<int>& num, int t) {
          int n = num.size();
        int i = 0;
        int j = n-1;

        while(i < j) {

            int sum = num[i] + num[j];

            if(sum > t) {
                j--;
            }
            else if(sum < t) {
                i++;
            }
            else {
                return {i+1, j+1};
            }
        }

        return {};
    }
};
