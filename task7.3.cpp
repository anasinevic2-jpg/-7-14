#include <iostream>
using namespace std;
int countLong(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > 60) { 
            count++;    
        }
    }
    return count;
}
int main() {
    int n = 5;
    int sessions[5] = { 45, 70, 60, 95, 30 }; 
    int result = countLong(sessions, n);
    cout << "Количество сеансов дольше 60 минут: " << result << endl;
    return 0;
}
