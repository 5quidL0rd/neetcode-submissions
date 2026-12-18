class Solution {
public:
    
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

    unordered_map<string, vector<string>> myMap;


    for (const auto& s : strs) {

        string key = s; 

        sort(key.begin(), key.end());

        myMap[key].push_back(s);
    }

    vector<vector<string>> result; 
    for (auto const& [key, val] : myMap) {

        result.push_back(val);
    }

    return result; 
    }
};

