class Solution {
public:
    string rev(string s)
    {
        int n = s.size();
        for(int i=0;i<n/2;i++)
        {
            swap(s[i],s[n-i-1]);
        }
        return s;
    }
    bool isPalindrome(string s) {
        string str="";
        for(int i=0;i<s.size();i++)
        {
            if(isalnum(s[i]))
            str+=tolower(s[i]);
        }
        string reve = rev(str);
        if(reve==str)
        return true;
        return false;
    }
};
