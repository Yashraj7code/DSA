class Solution {
public:
    char shift(char ch,int place)
    {
        char result=ch;
        for(int i=0;i<place;i++)
        {
            result++;
        }
        return result;
    }
    string replaceDigits(string s) {
        int n=s.size();
        string result="";
        int temp=0;
        for(int i=0;i<n;i++)
        {
            
            if(i%2!=0)
            {
                result+=shift(s[i-1],s[i]-'0');
            }
            else
            {
                result+=s[i];
            }
        }        
        return result;

    }
};