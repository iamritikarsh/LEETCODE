// class Solution {
// public:
//     int secondHighest(string s) {
//         int n = s.length();
//         int max1 = INT_MIN;
//         int max2 = INT_MIN;
//         for(int i=0 ; i<n ;i++){
//             if(isdigit(s[i])== true){
//                 max1 = max(s[i]-'0', max1);
//             }
//         }
//         for(int i=0 ; i<n ;i++){
//             if(isdigit(s[i])==true){
//                 if(s[i]-'0' != max1){
//                     max2 = max(max2,s[i]-'0');
//                 }
//             }
//         }
//         if (max2==INT_MIN) return -1;
//         else return max2;
        
//     }
// };




class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        vector<bool> v(10,false);
        for(int i=0 ; i<n; i++){
            if(isdigit(s[i])==true){
                v[s[i]-'0']=true;
            }
        }
        int i=9;
        while(i>=0 and v[i]==false) i--;
        if(i==-1) return -1;
        i--;
        while(i>=0 and v[i]==false) i--;
        if(i==-1) return -1;
        return i;
    }
};