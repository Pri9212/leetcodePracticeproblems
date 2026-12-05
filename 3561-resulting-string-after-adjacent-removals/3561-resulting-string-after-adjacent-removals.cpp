class Solution {
public:
    string resultingString(string s) {
        
        string st="";
        st.push_back(s[0]);
      for(int i=1;i<s.size();i++){
        if(!st.empty()){
        char ch1=st.back();
        if((int)ch1==(int)s[i]+1||(int)ch1==(int)s[i]-1||ch1=='a'&&s[i]=='z'||ch1=='z'&&s[i]=='a'){
            st.pop_back();
        }else{
            st.push_back(s[i]);
        }
        }
        else{
            st.push_back(s[i]);
        }
      }
      
      return st;
    }
};