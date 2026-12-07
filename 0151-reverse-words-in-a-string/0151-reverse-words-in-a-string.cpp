class Solution {
public:
    string reverseWords(string s) {
        vector<string> v;
        string temp;
        for(char c : s){
            if(c == ' '){
                if(temp.size() == 0){
                    continue;
                }else{
                    v.push_back(temp);
                    temp = "";
                }
            }else{
                temp.push_back(c);
            }
        }
        if(temp != ""){
            v.push_back(temp);
        }
        
        reverse(v.begin(),v.end());
        string ans;
        for(const string& x : v){
            ans += x + " ";
            
        }
        ans.pop_back();
        return ans;
    }
};