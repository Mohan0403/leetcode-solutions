class Solution {
public:
    bool isValid(string word) {
        if(word.size()<3) return false;
   
        bool vow=false;
        bool cons=false;
        for(char c:word){
            c=tolower(c);
            if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
                vow=true;
            }
            else if(c>='a'&&c<='z'){
                cons=true;
            }
            if(!(c>='a'&&c<='z')&&!(c<='9'&&c>='0')){
                return false;
            }
        }
        return vow && cons;
        
    }
};