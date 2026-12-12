class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        
        string str="";
        for(int i=0;i<n;i++)
        {
            if(isalnum(s[i]))
            str+=tolower(s[i]);
        }
        n=str.size();
        int i=0,j=n-1;
        while(i<=j)
        {
            if(str[i]!=str[j])
            return false;
            i++;
            j--;
        }
        return true;
    }
};
