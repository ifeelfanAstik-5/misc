#include <vector>

class SegmentTree {
private:
    int n;
    std::vector<int> tree;
public:
    SegmentTree(int size) : n(size) {
        tree.resize(4 * n, 0);
    }

    void update(int idx, int val, int node, int start, int end) {
        if (start == end) {
            tree[node] = val;
        } else {
            int mid = (start + end) / 2;
            if (idx <= mid) {
                update(idx, val, 2 * node + 1, start, mid);
            } else {
                update(idx, val, 2 * node + 2, mid + 1, end);
            }
            tree[node] = tree[2 * node + 1] + tree[2 * node + 2];
        }
    }

    void build(const std::vector<int>& arr, int node, int start, int end) {
        if (start == end) {
            tree[node] = arr[start];
        }

        int mid = (start + end) / 2;
        build(arr, 2 * node + 1, start, mid);
        build(arr, 2 * node + 2, mid + 1, end);
        tree[node] = tree[2 * node + 1] + tree[2 * node + 2];
    }

    void query(int l, int r, int node, int start, int end, int &result) {
        if (r < start || end < l) {
            return;
        }
        if (l <= start && end <= r) {
            result += tree[node];
            return;
        }
        int mid = (start + end) / 2;
        query(l, r, 2 * node + 1, start, mid, result);
        query(l, r, 2 * node + 2, mid + 1, end, result);
    }
};