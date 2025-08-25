#include <iostream>
#include <stack>
#include <string.h>
using namespace std;

int priority(char charatinfix){
	//check the priority of the operator
    if(charatinfix=='+' || charatinfix=='-')
    {
        return 1;

    }
    else if(charatinfix=='*' || charatinfix=='/'){
        return 2;

    }
    else if(charatinfix=='^'){
        return 3;
    }
    return 0;
}
string infixtoposfix(string infix){
        string res="";//empty string later to fill with posfix value------------------
        stack <int> s;//stack to store symbols and operators
        

    for(int i=0 ;i<infix.length();i++){
    	//loop to transverse
        char c=infix[i];
        //to avoid using infix[i] everytime
        



        if((c>='a' && c<='z') || (c>='A' && c<='Z') || (c>='0' && c<='9')){
            res+=c;//check for alphabets and push them directly
        }

       else if(c=='('){
       	//pushing bracket into stack
            s.push('(');
        }

        else if (c==')'){
            while(s.top() != '('){
                res+=s.top();
                s.pop();
                //to move stack into result string till last bracket
            }
            s.pop();
        }


       else {
            while (!s.empty() && priority(c) <= priority(s.top())) {
                res += s.top();
                //to move operater into result string
                s.pop();
            }
            s.push(c);
        }
    }

    // Pop all the remaining elements from the sack
    while (!s.empty()) {
        res += s.top();
        s.pop();
        //to move last element of stack to result string 
    }

        
    
    return res;
}

int main(){
    string infixtocheck;
    cout<<"Enter Your Infix String: ";
    cin>>infixtocheck;
    cout<< infixtoposfix(infixtocheck);
    return 0;
}

    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    


