#include <iostream>
#include <bitset>
#include <cstring>
#include <cstdint>

using namespace std;

void printBinary(float num) {
    uint32_t bits;
    memcpy(&bits, &num, sizeof(float));
    
    cout << "Знак: " << ((bits >> 31) & 1) << endl;
    cout << "Экспонента: ";
    for (int i = 30; i >= 23; i--) {
        cout << ((bits >> i) & 1);
    }
    cout << endl;
    
    cout << "Мантисса: ";
    for (int i = 22; i >= 0; i--) {
        cout << ((bits >> i) & 1);
    }
    cout << endl;
}

void compareIEEE(float a, float b) {
    uint32_t bits_a, bits_b;
    memcpy(&bits_a, &a, sizeof(float));
    memcpy(&bits_b, &b, sizeof(float));
    
    cout << "Число 1: " << a << endl;
    printBinary(a);
    cout << "\nЧисло 2: " << b << endl;
    printBinary(b);
    
    cout << "\nПобитовое сравнение:" << endl;
    
    bool identical = true;
    for (int i = 31; i >= 0; i--) {
        int bit_a = (bits_a >> i) & 1;
        int bit_b = (bits_b >> i) & 1;
        
        cout << "Бит " << i << ": " << bit_a << " | " << bit_b;
        
        if (bit_a == bit_b) {
            cout << " = одинаково";
        } else {
            cout << " = РАЗЛИЧНО";
            identical = false;
        }
        cout << endl;
    }
    
    if (identical) {
        cout << "\nЧисла полностью идентичны!" << endl;
    } else {
        cout << "\nЧисла различаются!" << endl;
    }
}

int main() {
    float x, y;
    
    cout << "Введите первое число: ";
    cin >> x;
    cout << "Введите второе число: ";
    cin >> y;
    
    cout << "\n";
    compareIEEE(x, y);
    
    return 0;
}
