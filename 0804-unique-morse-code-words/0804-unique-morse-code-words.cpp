class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        unordered_map<char, string> mp = {
            {'a', ".-"}, {'b', "-..."}, {'c', "-.-."},
            {'d', "-.."}, {'e', "."}, {'f', "..-."},
            {'g', "--."}, {'h', "...."}, {'i', ".."},
            {'j', ".---"}, {'k', "-.-"}, {'l', ".-.."},
            {'m', "--"}, {'n', "-."}, {'o', "---"},
            {'p', ".--."}, {'q', "--.-"}, {'r', ".-."},
            {'s', "..."}, {'t', "-"}, {'u', "..-"},
            {'v', "...-"}, {'w', ".--"}, {'x', "-..-"},
            {'y', "-.--"}, {'z', "--.."}
        };
        vector<string> m;
        for(int i=0; i<words.size(); i++){
            string temp = "";
            for(int j=0; j<words[i].size(); j++){
                temp += mp[words[i][j]];
            }
            m.push_back(temp);
        }
        unordered_set<string> final(m.begin(), m.end());
        return final.size();
    }
};