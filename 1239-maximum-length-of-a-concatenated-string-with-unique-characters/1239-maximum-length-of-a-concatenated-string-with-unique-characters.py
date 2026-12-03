class Solution:
    def maxLength(self, arr: list[str]) -> int:
        ans = 0
        used = set()

        def solve(index, path):
            nonlocal ans
            ans = max(ans, len(path))
            
            # base case
            if index == len(arr):
                return
            
            for i in range(index, len(arr)):
                s = arr[i]    

                #check duplicate
                if len(set(s)) != len(s):
                    continue
                
                if any(ch in used for ch in s):
                    continue
                
                #include current str
                used.update(s)

                solve(i+1, path + s)
                
                # backtraking
                used.difference_update(s)
        
        solve(0, "")
        return ans


            
            
