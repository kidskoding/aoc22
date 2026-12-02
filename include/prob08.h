#ifndef PROB08_H
#define PROB08_H

#include <cstddef>
#include <vector>

int prob08_1();
int prob08_2();

bool isAtEdge(size_t r, size_t c, const std::vector<std::vector<int>>& grid);
bool isVisible(size_t rowIdx, size_t colIdx, std::vector<std::vector<int>>& vec);
int getScenicScore(size_t rowIdx, size_t colIdx, std::vector<std::vector<int>>& vec);

#endif // PROB08_H