#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "ukr");
    srand(time(0));

    int n, m;

    cout << "Введіть розмір масиву x[n]: ";
    cin >> n;
    cout << "Введіть розмір масиву y[m]: ";
    cin >> m;

    if (n <= 0 || m <= 0) {
        return 0;
    }

    int* x = new int[n];
    int* y = new int[m];

    cout << "\nМасив x: \n";
    for (int i = 0; i < n; i++) {
        *(x + i) = rand() % 20;
        cout << *(x + i) << " ";
    }
    cout << endl;

    cout << "\nМасив y: \n";
    for (int i = 0; i < m; i++) {
        *(y + i) = rand() % 20;
        cout << *(y + i) << " ";
    }
    cout << endl;

    int first_element = *x;
    int count = 0;

    for (int i = 0; i < m; i++) {
        if (*(y + i) == first_element) {
            count++;
        }
    }

    cout << "\nПерший елемент масиву x (" << first_element << ") зустрічається у масиві y " << count << " разів." << endl;

    delete[] x;
    delete[] y;

    return 0;
}
