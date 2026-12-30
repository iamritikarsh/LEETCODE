class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
    vector<string> help;    
    int n=arr.size();
    for(int i=0;i<n;i++){
        bool flag = true;
        for(int j=0;j<n;j++){
            if(i!=j and arr[i]==arr[j]){ 
                flag =  false;
                break;
            }
        }
        if(flag == true) help.push_back(arr[i]);
    }
    if(help.size()< k) return "";
    return help[k-1];



    }
};