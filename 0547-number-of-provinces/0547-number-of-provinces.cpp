class UnionFind {
public:
    unordered_map<int, int> parent;
    unordered_map<int, int> size;

    void init(int n) {
        for (int i = 0; i < n; i++) {
            parent[i] = i;
            size[i] = 1;
        }
    }
    
    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);

        if (rootX == rootY) return;

        if (size[rootX] < size[rootY]) {
            parent[rootX] = rootY;
            size[rootY] += size[rootX];
        } else {
            parent[rootY] = rootX;
            size[rootX] += size[rootY];
        }
    }
};

class Solution {
public:
    int findCircleNum(vector<vector<int>>& arr) {
        int n = arr.size();
        UnionFind uf;

        uf.init(n);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (arr[i][j] == 1) {
                    uf.unite(i, j);
                }
            }
        }

        unordered_set<int>count;

        for (int i = 0; i < n; i++) {
            count.insert(uf.find(i));
        }

        return count.size();
    }
};