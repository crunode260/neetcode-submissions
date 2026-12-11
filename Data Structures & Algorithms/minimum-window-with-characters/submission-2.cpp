class Solution {
public:
  string minWindow(string s, string t) {
    unordered_map<char, int> tmap;
    unsigned int differenceSum = t.length();
    for (unsigned int i = 0; i < t.length(); i++){
      if (tmap.count(t[i]) == 0){
        tmap.insert({t[i],1});
      }
      else{
        tmap[t[i]]++;
      }
    }
    unordered_map<char,int> tmapModified;
    // tmapModified contains s[lPointer,...,rPointer)
    unsigned int lPointer = 0;
    unsigned int rPointer = 0;
    unsigned int minLength = s.length() + 1;
    int minSubStringStart = 0;
    int minSubStringEnd = 0;
    while (rPointer < s.length() || differenceSum == 0){
      if (differenceSum > 0){
        if (tmap.count(s[rPointer]) > 0){
          if (tmapModified[s[rPointer]] < tmap[s[rPointer]]){
            differenceSum--;
          }
          tmapModified[s[rPointer]]++;

        }
        rPointer++;
      }
      else{
        if (rPointer - lPointer < minLength){
          minLength = rPointer - lPointer;
          minSubStringStart = lPointer;
          minSubStringEnd = rPointer;
        }
        if (tmap.count(s[lPointer]) > 0){
          if (tmapModified[s[lPointer]] == tmap[s[lPointer]]){
            differenceSum++;
          }
          tmapModified[s[lPointer]]--;
        }
        lPointer++;
      }
    }

    return s.substr(minSubStringStart, minSubStringEnd - minSubStringStart);
    
  }
};
