
class Solution {
public:
  bool isInterleave(string s1, string s2, string s3) {
    if (s3.length() != s1.length() + s2.length()){
      return false;
    }

    vector<vector<bool>> dpArr(s2.length() + 1, vector<bool>(s1.length() + 1));
    // dpArr indicates whether first i+j characters of s3 are the interleave of first i characters of s1 and first j characters of s2
    dpArr[0][0] = true;
    for (unsigned int i = 1; i <= s2.length(); i++){
      dpArr[i][0] = (dpArr[i-1][0] && s2[i-1] == s3[i-1]);
    }
    for (unsigned int j = 1; j <= s1.length(); j++){
      dpArr[0][j] = (dpArr[0][j-1] && s1[j-1] == s3[j-1]);
    }
    for (unsigned int i = 1; i <= s2.length(); i++){
      for (unsigned int j = 1; j <= s1.length(); j++){
        if (dpArr[i-1][j] && s2[i - 1] == s3[i + j - 1]){
          dpArr[i][j] = true;
        }
        else if (dpArr[i][j-1] && s1[j - 1] == s3[i+j - 1]){
          dpArr[i][j] = true;
        }
      }
    }
    return dpArr[s2.length()][s1.length()];
  }
};
