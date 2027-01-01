class Solution {
public:
    string toLowerCase(string s) {
        string result = "";
        for (char ch:s){
            if(ch>=65 && ch<=90)
            result+=(ch + 32);
            else result = result + ch;
        }
        return result; 
    }
};