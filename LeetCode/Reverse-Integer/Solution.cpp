1class Solution {
2public:
3    int reverse(int x) {
4      const int max = 2147483647;
5const int min = -2147483648;
6        int rev=0;
7        while(x!=0){
8            int digit=x%10;
9            
10            if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && digit > 7)) {
11                return 0;
12            }
13            if (rev < INT_MIN / 10 || (rev == INT_MIN / 10 && digit < -8)) {
14                return 0;
15            }
16            rev=rev*10+digit;
17            x/=10;
18        } 
19          return rev; 
20          
21        
22
23    }
24
25};