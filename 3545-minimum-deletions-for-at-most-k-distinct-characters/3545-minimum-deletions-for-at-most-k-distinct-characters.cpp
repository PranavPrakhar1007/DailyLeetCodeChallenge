class Solution {
public:
    
    int minDeletion(string s, int k) {
        int arr[26] = {0};
        int distinctChar = 0;
        for(int i=0;i<s.length();i++)
        {
            arr[s[i]-'a']++;
        }
        for(int i=0;i<26;i++)
        {
            if(arr[i]!=0) distinctChar++;
        }
        int requiredChar = distinctChar - k;
        int deletionRqd = 0;
        if(requiredChar<=0) return 0;
        sort(arr,arr+26);
        int i = 0;
        while(arr[i]==0) i++;
        while(requiredChar--)
        {
            deletionRqd +=arr[i];
            i++;
        }
        return deletionRqd;
    }
};