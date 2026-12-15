class Solution {
public:

    string encode(vector<string>& strs) {
        string s="";
        for(int i=0;i<strs.size();i++)
        {
            int len = strs[i].size();
            s+=to_string(len)+"#"+strs[i];
        }
        return s;
    }

    vector<string> decode(string s) {
        string str="";
        vector<string>ans;
        int i=0;
        while(i<s.size())
        {
            int j=i;
            while(s[j]!='#')
            j++;
            int len = stoi(s.substr(i,j-i));//startign index,no of char
            str=s.substr(j+1,len);
            ans.push_back(str);
            i=j+1+len;
        }
        return ans;
    }
};
