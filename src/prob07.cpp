#include "prob07.hpp"

#include <fstream>
#include <queue>
#include <string>
#include <vector>

long long prob07_1() {
    std::ifstream fs("./input/prob07.txt");
    std::string first_line;
    std::getline(fs, first_line);

    TreeNode* node = new TreeNode(0);
    TreeNode* root = node;
    while(fs.good()) {
        std::string line;
        std::getline(fs, line);
        
        if(line.empty() || line.substr(0, 4) == "$ ls") { continue; }
        else if(line.substr(0, 4) == "$ cd") {
            std::string dir = line.substr(5);
            if(dir == "..") {
                node = node->parent;
                continue;
            }

            TreeNode* newNode = new TreeNode(0);
            node->children.push_back(newNode);
            newNode->parent = node;
            node = newNode;
        } else {
            if(line.substr(0, 3) != "dir") {
                long long fileSize = std::stoll(line.substr(0, line.find(" ")));
                
                TreeNode* curr = node;
                while(curr != nullptr) {
                    curr->size += fileSize;
                    curr = curr->parent;
                }
            }
        }
    }

    const int MAX_SIZE = 100000;
    int sum = 0; 
    std::queue<TreeNode*> q;
    q.push(root);
    while(!q.empty()) {
        const TreeNode* curr = q.front();
        q.pop();

        if(curr->size <= MAX_SIZE) {
            sum += curr->size;
        }

        for(TreeNode* child : curr->children) {
            if(child) { q.push(child); }
        }
    }

    return sum;
}
