#ifndef PROB07_H
#define PROB07_H

#include <vector>

struct TreeNode {
    long long size;
    std::vector<TreeNode*> children;
    TreeNode* parent;
};

long long prob07_1();

#endif // PROB07_H
