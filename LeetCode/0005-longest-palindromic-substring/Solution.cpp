class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.length();
        vector<vector<bool>> dp(n, vector<bool>(n, false));
        int b1=0,b2=1;
        for (int i = 0; i < n; i++)
            dp[i][i] = true;
         for(int i=0;i+1<n;i++){
            dp[i][i+1]=(s[i]==s[i+1]);
            if(dp[i][i+1]&&b2<2){
                b1=i;
                b2=2;
            }
        }
        for(int l=3;l<=n;l++){
            for(int i=0;i+l-1<n;i++){
                int j=i+l-1;
                dp[i][j]=(s[i]==s[j])&&dp[i+1][j-1];
                if(dp[i][j]&&l>b2){
                    b1=i;
                    b2=l;
                }
            }
        }
       
       return s.substr(b1,b2);
        
    }
};