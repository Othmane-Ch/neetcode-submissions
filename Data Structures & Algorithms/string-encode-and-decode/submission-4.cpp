class Solution {
public:
    string encode(vector<string>& strs) {
        string s {};
        for(const auto& str : strs)
        {
            s += to_string((int)str.size()) + "#" + str;
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string> result {};
        const int m = s.size();
        int i = 0;
        while(i < m)
        {
            string sz {};
            while(i < m && s[i] != '#')
            {
                sz += s[i];
                ++i;
            }

            int size = std::stoi(sz);
            string str = s.substr(i + 1, size);
            result.push_back(str);
            i += size + 1;
        }
        return result;
    }
};
