
#include <bits/stdc++.h>
using namespace std;

void build(int idx, int l, int r, vector<int>& nums,
           vector<int>& tree, vector<int>& level) {

    if (l == r) {
        tree[idx] = nums[l];
        level[idx] = 1;
        return;
    }

    int mid = l + (r - l) / 2;

    build(2 * idx + 1, l, mid, nums, tree, level);
    build(2 * idx + 2, mid + 1, r, nums, tree, level);

    level[idx] = level[2 * idx + 1] + 1;

    bool isOR = (level[idx] % 2 == 0);

    if (isOR)
        tree[idx] = tree[2 * idx + 1] | tree[2 * idx + 2];
    else
        tree[idx] = tree[2 * idx + 1] ^ tree[2 * idx + 2];
}

void update(int idx, int pos, int val, int l, int r,
            vector<int>& nums, vector<int>& tree,
            vector<int>& level) {

    if (l == r) {
        tree[idx] = val;
        nums[pos] = val;
        return;
    }

    int mid = l + (r - l) / 2;

    if (pos <= mid) {
        update(2 * idx + 1, pos, val, l, mid,
               nums, tree, level);
    } else {
        update(2 * idx + 2, pos, val, mid + 1, r,
               nums, tree, level);
    }

    level[idx] = level[2 * idx + 1] + 1;

    bool isOR = (level[idx] % 2 == 0);

    if (isOR)
        tree[idx] = tree[2 * idx + 1] | tree[2 * idx + 2];
    else
        tree[idx] = tree[2 * idx + 1] ^ tree[2 * idx + 2];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    int sz = 1 << n;

    vector<int> nums(sz);

    for (int i = 0; i < sz; i++)
        cin >> nums[i];

    vector<int> tree(4 * sz);
    vector<int> level(4 * sz, 0);

    build(0, 0, sz - 1, nums, tree, level);

    for (int i = 0; i < m; i++) {
        int idx, val;
        cin >> idx >> val;

        idx--;

        update(0, idx, val, 0, sz - 1, nums, tree, level);

        cout << tree[0] << '\n';
    }

    return 0;
}
