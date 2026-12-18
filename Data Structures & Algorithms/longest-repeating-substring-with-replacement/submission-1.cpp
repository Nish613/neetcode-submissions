class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> freq(26,0);
        int n = s.size();
        int i=0,j=0,maxi=0,maxfreq=0;
        while(j<n)
        {
            freq[s[j]-'A']++;
            maxfreq=max(maxfreq,freq[s[j]-'A']);
            
            while((j-i+1)-maxfreq>k)
            {
                freq[s[i]-'A']--;
                i++;
            }
            maxi = max(maxi,j-i+1);
            j++;
            
        }
        return maxi;
    }
};
