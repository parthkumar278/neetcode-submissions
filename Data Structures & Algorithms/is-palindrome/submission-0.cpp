class Solution {
public:
    bool isPalindrome(string s) {
       
        string ans = "";

for(char c : s) {
    if(isalnum(c)) {
        ans += tolower(c);
    }
}
        int n=ans.size();
        for(int i=0;i<n/2;i++){
            int j=n-1-i;
            if(ans[i]!=ans[j]){
                return false;
            }
        }
        return true;
    }
};
