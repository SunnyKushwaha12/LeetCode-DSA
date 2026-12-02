class Solution {
public:
    string ans = "";
    string path  = "";
    bool used[10] = {};

    bool solve(string & pattern, int index){
        if(index == pattern.size() + 1){
            ans = path;
            return true;
        }

        for(int digit =1; digit<=9; digit++){
            if(used[digit])
                continue;
            
            if(index > 0){
                if(pattern[index - 1] == 'I' && digit <= path.back() - '0')
                    continue;
                
                if(pattern[index - 1] == 'D' && digit >= path.back() - '0')
                    continue;

            }

            path.push_back(digit + '0');
            used[digit] = true;

            if(solve(pattern, index +1))
                return true;
            
            used[digit] = false;
            path.pop_back();
        }
        return false;
    }
    string smallestNumber(string pattern) {
        solve(pattern, 0);
        return ans;
    }
};