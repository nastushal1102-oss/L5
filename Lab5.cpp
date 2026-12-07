#include <iostream>
#include <string>

using namespace std;

struct Worker {
    string fullName;   // ПІБ робітника
    string position;   // посада
    double salary;     // посадовий оклад
    int hireYear;      // рік прийняття на роботу
};

int main() {
    setlocale(LC_ALL, "Ukrainian");

    const int N = 10;
    const int CURRENT_YEAR = 2026;

    Worker workers[N];
    Worker* ptr = workers; // вказівник на початок масиву структур

    // 1. Введення даних з клавіатури через вказівник
    cout << "Введіть дані про " << N << " робітників:\n";
    for (int i = 0; i < N; i++) {
        cout << "\nРобітник №" << i + 1 << ":\n";
        cout << "ПІБ робітника: ";
        getline(cin >> ws, (ptr + i)->fullName);

        cout << "Посада: ";
        getline(cin >> ws, (ptr + i)->position);

        cout << "Посадовий оклад: ";
        cin >> (ptr + i)->salary;

        cout << "Рік прийняття на роботу: ";
        cin >> (ptr + i)->hireYear;
    }

    // 2. Впорядкування записів за зростанням посадового окладу через вказівник
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - i - 1; j++) {
            if ((ptr + j)->salary > (ptr + j + 1)->salary) {
                Worker temp = *(ptr + j);
                *(ptr + j) = *(ptr + j + 1);
                *(ptr + j + 1) = temp;
            }
        }
    }

    // Виведення відсортованого списку для наочності
    cout << "\n--- Список робітників (за зростанням окладу) ---\n";
    for (int i = 0; i < N; i++) {
        cout << (ptr + i)->fullName << " | "
             << (ptr + i)->position << " | Оклад: "
             << (ptr + i)->salary << " | Рік: "
             << (ptr + i)->hireYear << endl;
    }

    // 3. Пошук робітників, стаж яких перевищує введене значення
    int minExperience;
    cout << "\nВведіть мінімальний стаж роботи (у роках): ";
    cin >> minExperience;

    bool found = false;
    cout << "\nРобітники зі стажем понад " << minExperience << " років:\n";
    for (int i = 0; i < N; i++) {
        int experience = CURRENT_YEAR - (ptr + i)->hireYear;
        if (experience > minExperience) {
            cout << "- " << (ptr + i)->fullName
                 << " (стаж: " << experience << " р.)" << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Робітників зі стажем понад " << minExperience << " років немає.\n";
    }

    return 0;
}