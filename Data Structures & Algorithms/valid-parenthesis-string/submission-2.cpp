class Solution {
public:
    // One stack for ')' and one stack for '*'
    // Time  : O(n)
    // Space : O(n)
    bool checkValidString(string s) {
        if(s[0] == ')') return false;
        stack<int> left_par_st {};
        stack<int> star_st {};
        const int n = s.size();
        for(int i = 0; i < n; ++i)
        {
            if(s[i] == '(') 
            {
                left_par_st.push(i);
            } 
            else if(s[i] == '*')
            {
                star_st.push(i);
            } else if(!left_par_st.empty() && left_par_st.top() < i)
            {
                left_par_st.pop();
            } else if(!star_st.empty() && star_st.top() < i)
            {
                star_st.pop();
            } else {
                return false;
            }
        }
        while(!left_par_st.empty() && !star_st.empty())
        {
            if(star_st.top() > left_par_st.top())
            {
                left_par_st.pop();
                star_st.pop();
            } else {
                return false;
            }
        }
        return left_par_st.empty();
    }
};
