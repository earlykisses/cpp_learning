class Solution {
public:
    string decryptMessage(string s) {
        string ans;
        int n=s.size();
        int i=0;
        while(i<n){
            int start =i;
            while(s[i] != '#'){
                i++;
            }
            i++;
            int key=0;
            while(i<n && isdigit(s[i])){
                key=(key*10 +(s[i]-'0'))%26;
                i++;
            }
            for(int j=start;s[j] !='#';j++){
                char ch=s[j];
                ch='a' +(ch -'a'-key + 26)%26;
                ans.push_back(ch);
            }
            if(i<n){
                ans.push_back(' ');
                i++;
            }
        }
        return ans;
    }
};