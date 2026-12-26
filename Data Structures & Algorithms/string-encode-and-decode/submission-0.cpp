class Solution {
public:

    string encode(vector<string>& strs) {
         string str = "";
         for(int i=0; i< strs.size(); i++) {
            int size = strs[i].length();
            str += to_string(size) + "#" + strs[i];         
        }
         return str;
    }

    vector<string> decode(string s) {
        int read = 0;
        vector<string> ans;
        while(read < s.size()) {
            string num = "";

            while(s[read] != '#') {
                num += s[read];
                read++;
            }

            int size = stoi(num);

            read++;

            string temp = s.substr(read, size);

            ans.push_back(temp);

            read += size;
        }

        return ans;
    }
};
