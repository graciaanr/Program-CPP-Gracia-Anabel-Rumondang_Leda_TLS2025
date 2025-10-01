#include <iostream>
using namespace std;

string getLampColor(int t) {
    int startOffset = 25; // Siklus dimulai dari detik ke-25
    int cycleTime = 103;

    int relativeTime = (t - startOffset + cycleTime) % cycleTime;

    if (relativeTime < 20) return "Hijau";
    else if (relativeTime < 23) return "Kuning";
    else return "Merah";
}

int main() {
    int times[] = {80, 135, 150, 212};
    int n = sizeof(times) / sizeof(times[0]);

    for (int i = 0; i < n; i++) {
        cout << "Detik ke-" << times[i] << ": " << getLampColor(times[i]) << endl;
    }

    return 0;
}