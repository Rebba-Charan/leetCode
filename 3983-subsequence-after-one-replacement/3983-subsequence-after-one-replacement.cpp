class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n1 = s.size(),n2 = t.size();
        if(n1>n2) return 0;
        vector<int> prefix(n1,-1),suffix(n1,-1);
        int i = 0;
        for(int j = 0;j<n2;j++){
            if(s[i] == t[j]){
                prefix[i] = j;
                i++;
            }
        }
        if(i == n1) return 1;
        i = n1 - 1;
        for(int j = n2-1;j>=0;j--){
            if(s[i] == t[j]){
                suffix[i] = j;
                i--;
            }
        }
        for(int i = 0;i<n1;i++){
            bool left = (i == 0 || prefix[i-1]!=-1);
            bool right = (i == n1-1 || suffix[i+1]!=-1);
            if(left && right){
                int index1 = (i == 0 ? -1 : prefix[i-1]);
                int index2 = (i == n1-1 ? n2: suffix[i+1]);
                if(index2- index1 >1) return 1;
            }
            
        }
        return 0;
    }
};