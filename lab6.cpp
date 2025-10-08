#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Массив элементтерінің санын енгізіңіз: ";
    cin >> n;

    int arr[100];
    cout << "Элементтерді енгізіңіз:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int sum = 0, maxEl = arr[0], minEl = arr[0];

    for (int i = 0; i < n; i++) {
        sum += arr[i];
        if (arr[i] > maxEl) maxEl = arr[i];
        if (arr[i] < minEl) minEl = arr[i];
    }

    cout << "Қосындысы: " << sum << endl;
    cout << "Ең үлкен элемент: " << maxEl << endl;
    cout << "Ең кіші элемент: " << minEl << endl;

    cout << "Кері тәртіп:\n";
    for (int i = n - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }

    return 0;
}
