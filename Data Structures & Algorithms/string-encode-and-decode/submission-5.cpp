class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for(int i=0; i<strs.size(); i++){
            int n=strs[i].size();
            encoded.append(to_string(n));
            encoded.push_back('#');
            encoded.append(strs[i]);
        }
        return encoded;
    }

    vector<string> decode(string encoded_str) {
        vector<string> ans;
        int i=0;
        while(i<encoded_str.size()){
            string res="";
            string num="";
            int j=i;
            while(encoded_str[j]!='#'){
                num.push_back(encoded_str[j]);
                j++;
            }
            i=j+1;
            int len=stoi(num);
            for(int k=0; k<len; k++){
                res.push_back(encoded_str[i]);
                i++;
            }
            ans.push_back(res);
        }
        return ans;
    }
};
