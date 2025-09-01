 bool checkValidString(string s) {
        stack<int> open,star;
        int len = s.length();
        for(int i=0; i<len;++i){
            if(s[i]=='('){
                open.push(i);
            }
            else if(s[i]=='*'){
                star.push(i);
            }
            else{
                if(!open.empty()){
                    open.pop();
                }
                else if(!star.empty()){
                    star.pop();
                }
                else{
                    return false;
                }
            }
        }
                //now process for leftover opening brackets
                while(!open.empty()){
                    if(star.empty()){
                        return false;
                    }
                     else if(open.top()< star.top()){
                        open.pop();
                        star.pop();
                     }
                     else{
                        return false;
                     }
                }
                 return true;
            
        
       
    }
    
};