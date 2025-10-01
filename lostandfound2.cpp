#include <iostream>
#include <cctype>
using namespace std;

void reverseCharArray(char arr[], int len) {
    for (int i = 0; i < len / 2; i++) {
        char temp = arr[i];
        arr[i] = arr[len - 1 - i];
        arr[len - 1 - i] = temp;
    }
}

int main() {
    char sandi[100];
    cout << "Masukkan kata sandi: ";
    cin >> sandi;

    // Pisahkan huruf dan angka
    char left[50], right[50];
    int ascii = 0, i = 0, j = 0, k = 0;

    while (isdigit(sandi[i]) == false) {
        left[j++] = sandi[i++];
    }

    while (isdigit(sandi[i])) {
        ascii = ascii * 10 + (sandi[i] - '0');
        i++;
    }

    while (sandi[i] != '\0') {
        right[k++] = sandi[i++];
    }

    // Gabungkan dan balikkan
    char combined[100];
    int total = 0;
    for (int a = 0; a < j; a++) combined[total++] = left[a];
    for (int a = 0; a < k; a++) combined[total++] = right[a];

    reverseCharArray(combined, total);

    // Tambahkan huruf awal
    char firstChar = (char)ascii;
    cout << "Kemungkinan kata tanpa vokal: " << firstChar;
    for (int a = 0; a < total; a++) {
        cout << combined[a];
    }

    cout << endl;
    return 0;
}