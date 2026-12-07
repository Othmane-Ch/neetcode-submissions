class Solution {
public:
    string multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0") return "0";
        
        int m = num1.size();
        int n = num2.size();
        vector<int> res(m + n, 0);
        
        // Multiply digits from right to left
        for (int i = m - 1; i >= 0; --i) {
            for (int j = n - 1; j >= 0; --j) {
                int mul = (num1[i] - '0') * (num2[j] - '0');
                int sum = mul + res[i + j + 1];
                
                res[i + j + 1] = sum % 10; // Current digit
                res[i + j] += sum / 10;    // Carry over to the left
            }
        }
        
        // Convert the vector back to a string, skipping leading zeros
        string ans = "";
        for (int digit : res) {
            if (!(ans.empty() && digit == 0)) {
                ans.push_back(digit + '0');
            }
        }
        
        return ans.empty() ? "0" : ans;
    }
};
