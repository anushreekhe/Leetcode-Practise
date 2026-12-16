class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {

        vector<int> freq(26, 0);
        for (char c : tasks) freq[c - 'A']++;

        priority_queue<int> maxh;
        for (int f : freq)
            if (f > 0) maxh.push(f);

        queue<pair<int, int>> q;
        int time=0;

        while(!maxh.empty() || !q.empty()){
            time++;
            if(!maxh.empty()){
                int f=maxh.top()-1;
                maxh.pop();
                if (f > 0) q.push({f, time + n});
            }
            if(!q.empty() && q.front().second==time){
                maxh.push(q.front().first);
                q.pop();
            }
        }
        return time;

    }
};