class Solution {
public:
    string convertToTitle(int columnNumber) {
        string res = "";
        while(columnNumber>0){
            char ch = 'A'+(columnNumber-1) % 26 ;
            res+=ch;
            columnNumber= (columnNumber - 1)/26;
        }

        reverse(res.begin(),res.end());
        return res;
    }
};