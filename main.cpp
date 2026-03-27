#include <iostream>
#include "bellman.h"
#include "tsm.h"
using namespace std;
int main() {
    const int MAX = 60;
    int graph[MAX][MAX] = {0};
    int value[MAX];
    int previous[MAX];
    int numVertices = 5;
    char start = 'A';
    char goal = 'C';

    // TODO: Gán dữ liệu ví dụ cho graph, value và previous
    // Gán dữ liệu cho đồ thị ví dụ (5 đỉnh A→E)
    int sampleGraph[5][5] = {
        {0, 6, 0, 7, 0},   // A
        {0, 0, 5, 8, -4},  // B
        {0, -2, 0, 0, 0},  // C
        {0, 0, -3, 0, 9},  // D
        {2, 0, 7, 0, 0}    // E
    };

    // Gán dữ liệu từ sampleGraph vào graph[MAX][MAX]
    for (int i = 0; i < numVertices; ++i) {
        for (int j = 0; j < numVertices; ++j) {
            graph[i][j] = sampleGraph[i][j];
        }
    }

    // Khởi tạo value và previous
    for (int i = 0; i < MAX; ++i) {
        value[i] = -1;
        previous[i] = -1;
    }

    // Thiết lập điểm bắt đầu
    value[start - 'A'] = 0;  // gán khoảng cách từ start đến chính nó = 0


    // Gọi hàm BF()
    BF(graph, numVertices, start, value, previous);

    // Gọi hàm BF_Path()
    string path = BF_Path(graph, numVertices, start, goal, value, previous);
    cout << "BF_Path: " << path << std::endl;

    // Gọi hàm Traveling()
    // std::string tsp = Traveling(graph, numVertices, start);
    // std::cout << "Traveling Path: " << tsp << std::endl;

    return 0;
}
