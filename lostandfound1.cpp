#include <iostream>
using namespace std;

bool isVowel(char c) {
    char lower = c | 32; // ubah ke huruf kecil
    return lower == 'a' || lower == 'i' || lower == 'u' || lower == 'e' || lower == 'o';
}

void reverseCharArray(char arr[], int len) {
    for (int i = 0; i < len / 2; i++) {
        char temp = arr[i];
        arr[i] = arr[len - 1 - i];
        arr[len - 1 - i] = temp;
    }
}

int main() {
    char input[100];
    char filtered[100];
    int len = 0;

    cout << "Masukkan kata asli: ";
    cin >> input;

    char firstChar = input[0];
    int asciiCode = (int)firstChar;

    // Filter huruf vokal
    for (int i = 0; input[i] != '\0'; i++) {
        if (!isVowel(input[i])) {
            filtered[len++] = input[i];
        }
    }

    // Balikkan array filtered
    reverseCharArray(filtered, len);

    // Cetak hasil dengan ASCII di tengah
    int mid = len / 2;
    cout << "Kata sandi: ";
    for (int i = 0; i < mid; i++) {
        cout << filtered[i];
    }
    cout << asciiCode;
    for (int i = mid; i < len; i++) {
        cout << filtered[i];
    }

    cout << endl;
    return 0;
}