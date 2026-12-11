#include <iostream>
using namespace std;
int main() {
    int club[2][3]; 
    int sum = 0;
    cout << "Введите длительности (2 компьютера по 3 посещения, от 0 до 100):\n";
    for (int i = 0; i < 2; i++) {        
        for (int j = 0; j < 3; j++) {     
            cin >> club[i][j];
            sum += club[i][j];           
        }
    }
    cout << "Сумма всех элементов: " << sum << endl;
    return 0;
}
