class Solution {
public:
int ans = 0;
    int getScore(vector<int> &student, vector<int> & mentor){
        int score =0;
        for(int i=0; i<student.size(); i++){
            if(student[i] == mentor[i])
                score++;
        }
        return score;
    }

    void solve(vector<vector<int>> & student, vector<vector<int>>& mentor, vector<bool>&used, int index, int totalScore){
        
        // all student have been assigned 
        if(index == student.size()){
            ans = max(ans, totalScore);
            return;
        }

        // try all possible variavle mentors
        for(int i=0; i<mentor.size(); i++){
            if(used[i])
                continue;
            
            // assign mentors i to the student
            int score = getScore(student[index], mentor[i]);

            used[i] = true;

            solve(student, mentor, used, index+1, totalScore + score);

            // backtraking
            used[i] = false;
        }
    }
    int maxCompatibilitySum(vector<vector<int>>& students, vector<vector<int>>& mentors) {
        vector<bool> used(mentors.size(), false);

        ans =0;
        solve(students, mentors, used, 0 , 0 );
        return ans;
    }
};