class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        int max1 = INT_MIN;
        int max2 = INT_MIN;
        for(int i=0 ; i<n ;i++){
            if(isdigit(s[i])== true){
                max1 = max(s[i]-'0', max1);
            }
        }
        for(int i=0 ; i<n ;i++){
            if(isdigit(s[i])==true){
                if(s[i]-'0' != max1){
                    max2 = max(max2,s[i]-'0');
                }
            }
        }
        if (max2==INT_MIN) return -1;
        else return max2;
        
    }
};