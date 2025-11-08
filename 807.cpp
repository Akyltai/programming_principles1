#include <iostream>
using namespace std;
bool retake(int a1, int a2, int fin) {
    if (a1 + a2 < 30 || fin < 20)
        return true;
    return false;
}
float scoreToGPA(int total) {
    if (total < 50) return 0.0;
    if (total >= 95) return 4.0;
    int diff = total - 50;
    int step = diff / 5;
    return 1.0 + (step * (1.0 / 3.0));
}
int main() {
    int n;
    cin >> n;

    int arr[n][4];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < 4; j++)
            cin >> arr[i][j];

    float totalPoints = 0.0;
    int totalCredits = 0;

    for (int i = 0; i < n; i++) {
        int a1 = arr[i][0];
        int a2 = arr[i][1];
        int fin = arr[i][2];
        int credit = arr[i][3];

        float gpa_i;
        if (retake(a1, a2, fin)) {
            gpa_i = 0.0;
        } else {
            int total = a1 + a2 + fin;
            gpa_i = scoreToGPA(total);
        }

        totalPoints += gpa_i * credit;
        totalCredits += credit;
    }

    cout << totalPoints / totalCredits;
    return 0;
}
