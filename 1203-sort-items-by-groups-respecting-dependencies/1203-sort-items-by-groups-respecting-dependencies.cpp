class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; ++i) {
            if (group[i] == -1) group[i] = m++;
        }
        std::vector<std::vector<int>> groupComponent(m);
        for (int i = 0; i < n; ++i) groupComponent[group[i]].push_back(i);

        std::vector<int> inDegreeGroup(m, 0), inDegreeVertex(n, 0);
        std::vector<std::vector<int>> depGroupToGroup(m), vertexToVertex(n);

        for (int v = 0; v < n; ++v) {
            for (int d : beforeItems[v]) {
                if (group[d] == group[v]) {
                    ++inDegreeVertex[v];
                    vertexToVertex[d].push_back(v);
                } else {
                    ++inDegreeGroup[group[v]];
                    depGroupToGroup[group[d]].push_back(group[v]);
                }
            }
        }

        std::vector<int> curGroups;
        for (int g = 0; g < m; ++g)
            if (!inDegreeGroup[g]) curGroups.push_back(g);

        std::vector<int> output;
        output.reserve(n);
        while (!curGroups.empty()) {
            int curGroup = curGroups.back(); curGroups.pop_back();
            std::vector<int> curNodes;
            for (int i : groupComponent[curGroup]) {
                if (!inDegreeVertex[i]) curNodes.push_back(i);
            }
            size_t before = output.size();
            while (!curNodes.empty()) {
                int node = curNodes.back(); curNodes.pop_back();
                output.push_back(node);
                for (int dependedVertex : vertexToVertex[node]) {
                    if (--inDegreeVertex[dependedVertex] == 0) curNodes.push_back(dependedVertex);
                }
            }
            if (output.size() - before != groupComponent[curGroup].size()) return {};                              

            for (int dependedGroup : depGroupToGroup[curGroup]) {
                if (--inDegreeGroup[dependedGroup] == 0) curGroups.push_back(dependedGroup);
            }
        }
        return (output.size() == (size_t)n ? output : std::vector<int>{});
    }
};