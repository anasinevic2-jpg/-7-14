#include <iostream>
using namespace std;
void extendTime(int a[][3], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            a[i][j] += 10; 
        }
    }
}
int main() {
    int rows = 2;
    int club[2][3] = {
        {20, 40, 50},
        {15, 30, 80}
    }; 
    extendTime(club, rows); 
    cout << "Обновленные длительности:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            cout << club[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
