#include<iostream>
#include<string>
#include<vector>

using namespace std;

    vector<int> findAnagrams(string s, string p) {
        vector<int> result;
        int pLen = p.size();
        int sLen = s.size();
        if(sLen < pLen)
            return result;

        vector<int> pCount(26,0),sCount(26,0);
        for(char ch : p)
            pCount[ch - 'a']++;

        int left = 0;
        for(int right = 0 ; right < sLen ; right++){
            sCount[s[right] - 'a']++;
            if(right >= pLen ) {
                sCount[s[left] - 'a']--;
                left++;
            }
            if(right >= pLen - 1 && pCount == sCount)
                result.push_back(left);
        }
        return result;
    }

int main(){
    string s = "cbaebabacd";
    string p = "abc";
    vector<int> result = findAnagrams(s,p);
    for(int i : result)
        cout<<i<<" ";
    return 0;
}