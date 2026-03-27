#include <iostream>
#include <string>
#include <climits>
#include <algorithm>
#include "bellman.h"
const int MAX = 60;
//num= 2, start =0, value=
using namespace std;
void BF(int graph[][60], int numVertices, char start, int value[], int previous[]) {
    // TODO: Viết mã thuật toán Bellman-Ford 1 bước
    int u = start - 'A'; // Chuyển đổi ký tự thành chỉ số mảng
    // for(int v=0; v<numVertices;v++){
    for(int v=0; v<MAX;v++){
        int weight =graph[u][v];
        if(weight !=0){
            if(value[u]+ weight<value[v] || value[v]==-1){
                value[v]= value[u]+weight;
                previous[v] = u; 
            }
        }
    }
}

string BF_Path(int graph[][60], int numVertices, char start, char goal) {
    // TODO: Trả về đường đi ngắn nhất dạng chuỗi cách nhau bằng khoảng trắng
     
    int value[MAX]; 
    int previous[MAX];
        for (int i = 0; i < MAX; ++i) {
        value[i] = -1;
        previous[i] = -1;
    }
    value[start - 'A'] = 0;  
    int u = start - 'A';
    for(int v=0; v<MAX;v++){
        int weight =graph[u][v];
        if(weight !=0){
            if(value[u]+ weight<value[v] || value[v]==-1){
                value[v]= value[u]+weight;
                previous[v] = u; 
            }
        }
    }
    int v= goal - 'A';
    string path ;
    path +=goal;
    while (v != -1) {
        for(int i=0; i<MAX;i++){
            path += previous[v] + 'A'; // Chuyển đổi chỉ số mảng về ký tự
            v= previous[v];
            if (v == -1) break; // Dừng nếu không còn đỉnh trước
            }
    }
    reverse(path.begin(), path.end());
    return path;
}
//     for (int u = 0; u < numVertices; ++u) {
//         if (value[u] == -1) continue; // nếu đỉnh u chưa được truy cập thì bỏ qua

//         for (int v = 0; v < numVertices; ++v) {
//             int weight = graph[u][v];

//             if (weight != 0) { // chỉ xét cạnh có kết nối
//                 int newDist = value[u] + weight;

//                 if (value[v] == -1 || newDist < value[v]) {
//                     value[v] = newDist;
//                     previous[v] = u;
//                 }
//             }
//         }
//     }
// return 0;




/*bell:
    duyệt full ed-> duyệt hết các ed của mỗi ver A->B->C r cập nhật, loop= số ver-1 (cthe end sớm nếu full cạnh k cập nhật j nx)
dijkstra:
    duyệt full ver, ver duyệt r k duyệt lại, cập nhật cạnh, 
*/