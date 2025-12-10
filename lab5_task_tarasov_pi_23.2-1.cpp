#include <iostream>
#include <vector> // Потрібно для Завдання 2

using namespace std;

int main() {
    
    // --- Завдання 1: Сума непарних чисел (цикл for) ---
    cout << "--- Task 1 ---" << endl;
    
    int sum = 0;

    // Проходимо числа від 1 до 15
    for (int i = 1; i <= 15; i++) {
        // Перевіряємо, чи число непарне (остача від ділення на 2 не дорівнює 0)
        if (i % 2 != 0) {
            sum += i; // Додаємо до суми
        }
    }
    
    cout << "Sum of odd numbers from 1 to 15 is: " << sum << endl;


    // --- Завдання 2: Вектор та range-based for ---
    cout << "\n--- Task 2 ---" << endl;

    vector<int> vec {1,3,5,15,16,17,18,19,20,21,25,26,27,30,50,55,56,58,100,200,300,400,500,600,700};
    int count = 0;

    // Range-based for цикл: беремо кожен елемент 'num' з вектора 'vec'
    for (auto num : vec) {
        // Перевіряємо: ділиться на 3 АБО (||) на 5 без залишку
        if (num % 3 == 0 || num % 5 == 0) {
            count++; // Збільшуємо лічильник
        }
    }

    cout << "Count of numbers divisible by 3 or 5: " << count << endl;


    cout << endl;
    return 0;
}