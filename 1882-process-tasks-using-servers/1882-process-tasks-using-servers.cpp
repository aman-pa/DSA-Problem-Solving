class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> freeServers;

        priority_queue<pair<long long, pair<int, int>>,
            vector<pair<long long, pair<int, int>>>,
            greater<pair<long long, pair<int, int>>>> busyServers;

        int n = servers.size();
        int m = tasks.size();

        for (int i = 0; i < n; i++) {
            freeServers.push({servers[i], i});
        }

        vector<int> ans(m);
        long long time = 0;

        for (int i = 0; i < m; i++) {
            time = max(time, (long long)i);

            while (!busyServers.empty() && busyServers.top().first <= time) {
                auto curr = busyServers.top();
                busyServers.pop();

                freeServers.push({curr.second.first, curr.second.second});
            }

            if (freeServers.empty()) {
                time = busyServers.top().first;

                while (!busyServers.empty() && busyServers.top().first <= time) {
                    auto curr = busyServers.top();
                    busyServers.pop();

                    freeServers.push({curr.second.first, curr.second.second});
                }
            }

            auto server = freeServers.top();
            freeServers.pop();

            ans[i] = server.second;

            busyServers.push({
                time + tasks[i],
                {server.first, server.second}
            });
        }

        return ans;
    }
};