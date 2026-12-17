class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();
        if(n>m)
        return false;
        vector<int> freq1(26,0),freq2(26,0);
        int i=0,j=i+n-1;
        for(int i=0;i<n;i++){ 
        freq1[s1[i]-'a']++;
        freq2[s2[i]-'a']++;
        }
        if(freq1==freq2)
        return true;
        while(j<m-1)
        {
            j++;
            freq2[s2[j]-'a']++;
            freq2[s2[i]-'a']--;
            i++;
            if(freq1==freq2)
            return true;
        }
        return false;

    }
};
