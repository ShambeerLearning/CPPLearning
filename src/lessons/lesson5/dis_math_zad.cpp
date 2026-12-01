#include <iostream>
#include "windows.h"

using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    int n, m;

    cout << "Введите размеры участка (N и M): ";
    cin >> n >> m;

    char** grid = new char* [n];
    bool** visited = new bool* [n];
    for (int i = 0; i < n; i++) {
        grid[i] = new char[m];
        visited[i] = new bool[m]();
    }

    cout << "Введите карту участка (" << n << " строк по " << m << " символов '#' или '.'):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }

    int* qx = new int[n * m];
    int* qy = new int[n * m];

    int dx[4] = { -1, 1, 0, 0 };
    int dy[4] = { 0, 0, -1, 1 };

    int count = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == '#' && !visited[i][j]) {
                count++;

                int head = 0;
                int tail = 0;

                qx[tail] = i;
                qy[tail] = j;
                tail++;
                visited[i][j] = true;

                while (head < tail) {
                    int x = qx[head];
                    int y = qy[head];
                    head++;

                    for (int d = 0; d < 4; d++) {
                        int nx = x + dx[d];
                        int ny = y + dy[d];

                        if (nx >= 0 && nx < n && ny >= 0 && ny < m) {
                            if (grid[nx][ny] == '#' && !visited[nx][ny]) {
                                visited[nx][ny] = true;
                                qx[tail] = nx;
                                qy[tail] = ny;
                                tail++;
                            }
                        }
                    }
                }
            }
        }
    }

    cout << "\nКоличество грядок: " << count << "\n";

    for (int i = 0; i < n; i++) {
        delete[] grid[i];
        delete[] visited[i];
    }
    delete[] grid;
    delete[] visited;
    delete[] qx;
    delete[] qy;

    return 0;
}