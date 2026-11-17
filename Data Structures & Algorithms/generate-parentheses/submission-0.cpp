class Solution {
public:
    string s;
    vector<string> sol;
    void backtracking(int in, int out, int n) {
        if(in+out == 2*n) {
             sol.push_back(s);
             return;
        }
        
        if(in < n) {
            s.push_back('(');
            backtracking(in+1,out,n);
            s.pop_back();
        }
        if(out < in) {
            s.push_back(')');
            backtracking(in,out+1,n);
            s.pop_back();
        }
    }

    
    vector<string> generateParenthesis(int n) {
        backtracking(0,0,n);
        return sol;
    }
};
