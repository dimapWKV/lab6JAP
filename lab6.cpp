#include <fstream>
#include <iostream>
#include <windows.h>


using namespace std;

void firstTask();
void secondTask();
void thirdTask();
void fourthTask();
void fivthTask();

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    // firstTask();
    // secondTask();
    // thirdTask();
    // fourthTask();
    // fivthTask();
    return 0;
}

void firstTask() {
    int n;

    cout << "Напишите сколько первых натуральных чисел записать в файл: ";
    cin >> n;

    fstream fileout("file.txt", ios::out);
    for (int i = 0; i < n; i++) {
        fileout << i << endl;
    }
    fileout.close();

    int m;
    int s;
    cout << "Напишите сколько первых чисел вывести: ";
    cin >> m;

    fstream filein("file.txt", ios::in);
    for (int i = 0; i < m; i++) {
        filein >> s;
        cout << s << endl;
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


