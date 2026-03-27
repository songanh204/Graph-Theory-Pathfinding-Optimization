#ifndef BELLMAN_H
#define BELLMAN_H

void BF(int graph[][60], int numVertices, char start, int value[], int previous[]);
std::string BF_Path(int graph[][60], int numVertices, char start, char goal, int value[], int previous[]);

#endif // BELLMAN_H
