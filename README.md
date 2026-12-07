# Лабораторна робота №5: Робота зі структурами та вказівниками в C++

**Виконала:** Лучко Анастасія Дмитрівна, студентка групи [4СОМ]  
**Варіант:** №7 (`Worker`, реалізація через вказівник)  

---

## 🎯 Мета роботи
Навчитися описувати та використовувати структури (`struct`) і вказівники на структури в мові C++ для зберігання, впорядкування та обробки складених даних.

## 📋 Завдання (Варіант №7)
<img width="962" height="265" alt="image" src="https://github.com/user-attachments/assets/26661d22-c6e4-49d5-9745-7232f23ddffe" />


---

## 📸 Робота програми та опис інтерфейсу

### 1. Початковий вигляд та введення даних
<img width="646" height="717" alt="image" src="https://github.com/user-attachments/assets/962c0d4e-0033-4a4d-b943-198d160af951" />


### 2. Сортування та вибірка за стажем
<img width="681" height="360" alt="image" src="https://github.com/user-attachments/assets/3f780b60-b5cc-407b-b46a-77a5dc947001" />


- **Опис роботи:** для доступу до полів структур через вказівник `Worker* ptr = workers;` використовується адресна арифметика та оператор `->` (`(ptr + i)->salary`, `(ptr + i)->hireYear`, `(ptr + i)->fullName`). Стаж обчислюється як різниця між поточним роком і роком прийняття на роботу.

---

## 💻 Основний фрагмент коду

```cpp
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

    // Виведення відсортованого списку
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
```

---

## 📝 Висновки
Під час виконання лабораторної роботи я реалізувала програму на мові C++ для обробки масиву структур `Worker` (варіант №7) через вказівник. Я закріпила навички опису структур, звернення до їхніх полів за допомогою вказівника та оператора `->`, сортування записів за посадовим окладом і фільтрації даних за обчисленим стажем роботи. Такий підхід є зручним для роботи зі складеними даними та добре засвоюється на практичних прикладах.
