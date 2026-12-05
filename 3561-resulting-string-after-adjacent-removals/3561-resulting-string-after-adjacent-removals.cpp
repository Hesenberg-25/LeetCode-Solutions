class Solution {
public:
    string resultingString(string s) {
        string demo;
        for(char c : s){
            if(!demo.empty() && (abs(c - demo.back()) == 1 || abs(c - demo.back()) == 25)){
                demo.pop_back();
            }
            else{
                demo.push_back(c);
            }
        }
        return demo;
    }
};