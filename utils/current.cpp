// https://codeforces.com/problemset/problem/339/D

#include <iostream>
#include <vector>

class SegmentTree {
public:
    int n;
    std::vector<int> tree;
    
    SegmentTree(int size) : n(size) {
        tree.resize(4 * n, 0);
    }

    void update(int idx, int val, int node, int start, int end, int height) {
        if (start == end) {
            tree[node] = val;
            return;
        }
        
        int mid = (start + end) / 2;
        if (idx <= mid) {
            update(idx, val, 2 * node + 1, start, mid, height-1);
        } else {
            update(idx, val, 2 * node + 2, mid + 1, end, height-1);
        }
        if(height%2 == 1) tree[node] = tree[2 * node + 1] | tree[2 * node + 2];
        else tree[node] = tree[2 * node + 1] ^ tree[2 * node + 2];
    }

    void build(const std::vector<int>& arr, int node, int start, int end,int height) {
        if (start == end) {
            tree[node] = arr[start];
            return;
        }

        int mid = (start + end) / 2;
        build(arr, 2 * node + 1, start, mid, height-1);
        build(arr, 2 * node + 2, mid + 1, end, height-1);

        if(height%2 == 1) tree[node] = tree[2 * node + 1] | tree[2 * node + 2];
        else tree[node] = tree[2 * node + 1] ^ tree[2 * node + 2];
    }

    // void query(int l, int r, int node, int start, int end, int &result) {
    //     if (r < start || end < l) {
    //         return;
    //     }
    //     if (l <= start && end <= r) {
    //         result += tree[node];
    //         return;
    //     }
    //     int mid = (start + end) / 2;
    //     query(l, r, 2 * node + 1, start, mid, result);
    //     query(l, r, 2 * node + 2, mid + 1, end, result);
    // }
};

int main() {
    int n,m;
    std::cin >> n >> m;
    std::vector<int> arr(1<<n);
    for(int i = 0; i < (1<<n); i++) {
        std::cin >> arr[i];
    }
    SegmentTree segtree(1<<n);
    segtree.build(arr,0,0,(1<<n)-1,n);

    while(m--) {
        int p,b;
        std::cin >> p >> b;
        segtree.update(p-1,b,0,0,(1<<n)-1,n);
        std::cout << segtree.tree[0] << "\n";
    }
    return 0;
}