class Solution {
public:
    bool isPalindrome(string s) {
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        string temp="";
        for(int i=0;i<s.length();i++){
          if((s[i]>='a' && s[i]<='z') || (s[i]>='0' && s[i]<='9')){
            temp+=s[i];
          }}
        for(int i=0;i<temp.length();i++){
         if(temp[i]!=temp[temp.length()-i-1]){
            return false;
         }
        }
     return true;}
    
};