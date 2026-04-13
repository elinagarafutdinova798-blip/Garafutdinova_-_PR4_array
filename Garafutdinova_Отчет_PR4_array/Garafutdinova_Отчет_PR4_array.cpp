//Гарафутдинова_Отчет_PR4_array

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <clocale>
using namespace std;



int getInt() {
    int x;
    cin >> x;
    while (cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Ошибка! Введите число: ";
        cin >> x;
    }
    return x;
}

int getSize() {
    int n;
    do {
        cout << "Введите размер массива: ";
        n = getInt();
        if (n <= 0) cout << "Размер должен быть > 0!\n";
    } while (n <= 0);
    return n;
}

//   ЗАДАНИЕ 1  

void task1() {
    cout << "\n ЗАДАНИЕ 1 \n";
    cout << "Слияние двух упорядоченных массивов\n\n";

    int A[] = { 1, 3, 5, 7, 9 };
    int B[] = { 2, 4, 6, 8, 10, 12 };

    int sizeA = sizeof(A) / sizeof(A[0]);
    int sizeB = sizeof(B) / sizeof(B[0]);
    int sizeC = sizeA + sizeB;

    int C[20];

    int i = 0, j = 0, k = 0;
    while (i < sizeA && j < sizeB) {
        if (A[i] <= B[j]) {
            C[k] = A[i];
            i++;
        }
        else {
            C[k] = B[j];
            j++;
        }
        k++;
    }
    while (i < sizeA) {
        C[k] = A[i];
        i++;
        k++;
    }
    while (j < sizeB) {
        C[k] = B[j];
        j++;
        k++;
    }

    cout << "Массив A: ";
    for (int x : A) cout << x << " ";

    cout << "\nМассив B: ";
    for (int x : B) cout << x << " ";

    cout << "\nРезультат: ";
    for (int idx = 0; idx < sizeC; idx++) {
        cout << C[idx] << " ";
    }
    cout << endl;
}

//  ЗАДАНИЕ 2 

void task2() {
    cout << "\n  ЗАДАНИЕ 2  \n";
    cout << "Элементы, встречающиеся только один раз\n\n";

    int n = getSize();
    int A[100];

    cout << "Введите элементы массива:\n";
    for (int i = 0; i < n; i++) {
        cout << "A[" << i << "] = ";
        A[i] = getInt();
    }

    cout << "\nИсходный массив: ";
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << endl;

    int countUniq = 0;
    for (int i = 0; i < n; i++) {
        int cnt = 0;
        for (int j = 0; j < n; j++) {
            if (A[i] == A[j]) {
                cnt++;
            }
        }
        if (cnt == 1) {
            countUniq++;
        }
    }

    int B[100];
    int idx = 0;
    for (int i = 0; i < n; i++) {
        int cnt = 0;
        for (int j = 0; j < n; j++) {
            if (A[i] == A[j]) {
                cnt++;
            }
        }
        if (cnt == 1) {
            B[idx] = A[i];
            idx++;
        }
    }

    cout << "Уникальные элементы: ";
    if (countUniq == 0) {
        cout << "нет";
    }
    else {
        for (int i = 0; i < countUniq; i++) {
            cout << B[i] << " ";
        }
    }
    cout << endl;
}

//  ЗАДАНИЕ 3  

void task3() {
    cout << "\n  ЗАДАНИЕ 3 \n";
    cout << "Поиск пары с максимальной суммой\n\n";

    srand(time(0));

    int n = getSize();
    while (n < 2) {
        cout << "Для поиска пары нужно хотя бы 2 элемента!\n";
        n = getSize();
    }

    int A[100];

    cout << "Сгенерированный массив:\n";
    int i = 0;
    while (i < n) {
        *(A + i) = rand() % 100 - 50;
        cout << *(A + i) << " ";
        i++;
    }
    cout << endl;

    int* maxStart = A;
    int maxSum = *A + *(A + 1);

    i = 1;
    while (i < n - 1) {
        int sum = *(A + i) + *(A + i + 1);
        if (sum > maxSum) {
            maxSum = sum;
            maxStart = A + i;
        }
        i++;
    }

    cout << "\nМаксимальная сумма: " << maxSum << endl;
    cout << "Пара элементов: " << *maxStart << " и " << *(maxStart + 1) << endl;
}

//   ГЛАВНОЕ МЕНЮ  

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "  ПРАКТИЧЕСКАЯ РАБОТА №4\n";
    cout << "  РАБОТА С МАССИВАМИ\n";
    cout << "  Студент: Гарафутдинова Элина\n";

    int choice;

    do {
        cout << "\n            МЕНЮ           \n";
        cout << "1 - Задание 1 (Слияние массивов)\n";
        cout << "2 - Задание 2 (Уникальные элементы)\n";
        cout << "3 - Задание 3 (Максимальная сумма пары)\n";
        cout << "0 - Выход\n";
        cout << "Ваш выбор: ";

        choice = getInt();

        if (choice == 1) {
            task1();
        }
        else if (choice == 2) {
            task2();
        }
        else if (choice == 3) {
            task3();
        }
        else if (choice == 0) {
            cout << "Программа завершена.\n";
        }
        else {
            cout << "Неверный выбор! Введите 0, 1, 2 или 3.\n";
        }

    } while (choice != 0);

    return 0;
}