#include <fstream>
#include <iostream>
#include <windows.h>
#include <string>


using namespace std;

void firstTask();
void secondTask();
void thirdTask();
void fourthTask();
void fivthTask();


bool isNumber(const string& str) {
    if (str.empty()) return false;

    for (char c : str) {
        if (c < '0' || c > '9') {
            return false;
        }
    }
    return true;
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int choice;

    cout << "Выберите задание:" << endl;
    cout << "1. Записать числа в файл и прочитать их" << endl;
    cout << "2. Сумма четных чисел из текстового файла" << endl;
    cout << "3. Минимальное положительное число из текстового файла" << endl;
    cout << "4. Сумма четных чисел из бинарного файла" << endl;
    cout << "5. Минимальное положительное число из бинарного файла" << endl;
    cout << "0. Выход" << endl;

    while (true) {
        cout << "\nВыберите задачу (0-5): ";
        cin >> choice;
        if (choice == 0) {
                break;
            } else if (choice >= 1 && choice <= 5) {
                switch (choice) {
                    case 1: firstTask(); break;
                    case 2: secondTask(); break;
                    case 3: thirdTask(); break;
                    case 4: fourthTask(); break;
                    case 5: fivthTask(); break;
                }
            }
        else {
                cout << "Ошибка: выберите число от 0 до 5!" << endl;
            }
    }
    return 0;
}

void firstTask() {
    string input;
    int n;

    while (true) {
        cout << "Напишите сколько первых натуральных чисел записать в файл: ";
        cin >> input;

        if (isNumber(input)) {
            n = stoi(input);
        } else {
            cout << "Ошибка: введите число!" << endl;
            return;
        }

        fstream fileout("file.txt", ios::out);
        for (int i = 0; i < n; i++) {
            fileout << i << endl;
        }
        fileout.close();

        string inputm;
        int m;
        int s;
        cout << "Напишите сколько первых чисел вывести: ";
        cin >> m;

        if (isNumber(inputm)) {
            m = stoi(inputm);
        } else {
            cout << "Ошибка: введите число!" << endl;
            return;
        }

        fstream filein("file.txt", ios::in);
        for (int i = 0; i < m; i++) {
            filein >> s;
            cout << s << endl;
        }
    }
}
void secondTask() {
    fstream inputFile("numbers.txt", ios::in);

    int num;
    int sum = 0;

    while (inputFile >> num) {
        if (num % 2 == 0) {
            sum += num;
        }
    }

    inputFile.close();

    cout << "Сумма четных чисел: " << sum << endl;

}

void thirdTask() {
    fstream inputFile("numbers.txt");

    int minPositive = INT_MAX;
    int number;

    while (inputFile >> number) {
        if (number > 0) {
            if (number < minPositive) {
                minPositive = number;
                }
            }
        }
    inputFile.close();

    cout << "Минимальное положительное число: " << minPositive << std::endl;

}

void fourthTask() {
    fstream inputFile("numbers.bin", ios:: in | ios::binary);

    int sum = 0;
    int number;
    int count = 0;

    while (inputFile.read(reinterpret_cast<char*>(&number), sizeof(int))) {
        if (number % 2 == 0) {
            sum += number;
            count++;
        }
    }

    inputFile.close();

    cout << "Сумма четных чисел: " << sum << endl;
}

void fivthTask() {
    fstream inputFile("numbers.bin", ios:: in | ios::binary);

    int minPositive = INT_MAX;
    int number;

    while (inputFile.read(reinterpret_cast<char*>(&number), sizeof(number))) {
        if (number > 0) {
            if (number < minPositive) {
                minPositive = number;
            }
        }
    }

    inputFile.close();

    cout << "Минимальное положительное число: " << minPositive << std::endl;

}


