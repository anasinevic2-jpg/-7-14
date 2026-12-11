#include <iostream>
using namespace std;
int main() {
    int sessions[5];
    int sum = 0;
    cout << "Введите 5 длительностей сеансов (от 0 до 100): ";
    for (int i = 0; i < 5; i++) {
        cin >> sessions[i];
        sum += sessions[i]; 
    }
    cout << "Общая длительность: " << sum << endl;
    return 0;
}
