class Solution {
public:
    string rearrangeString(string s, char x, char y) {
        int countx =0;
        int county =0;
        for(int i=0; i<s.size(); i++){
            if(s[i]==x)countx++;
            if(s[i]==y)county++;
        }
        string t;
        while(county>0){
            t+=y;
            county--;
        }
        for(int i=0; i<s.size(); i++){
            if(s[i]!=x && s[i]!=y){
                t+=s[i];
            } 
        }
        while(countx>0){
            t+=x;
            countx--;
        }
        return t;
    }
};