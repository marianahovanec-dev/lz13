#include <iostream> // для введення та виведення (cin, cout)
#include <stack>    // для роботи зі стеком std::stack
#include <cmath>    // для abs()

using namespace std;

int main() {
    stack<int> st; // створення стеку цілих чисел (принцип LIFO)
    int n;

    cout << "Введіть кількість елементів у стеку: ";
    cin >> n;

    cout << "Введіть " << n << " цілих чисел:" << endl;
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        st.push(num); // додавання числа на вершину стеку
    }

    int sumTwoDigit = 0; // сума двоцифрових елементів

    // Перевірка елементів стеку, поки він не спорожніє
    while (!st.empty()) {
        int topVal = st.top(); // беремо верхній елемент
        st.pop();              // видаляємо верхній елемент зі стеку

        int absVal = abs(topVal);
        // Двоцифрове число за модулем від 10 до 99 (враховуємо і від'ємні, наприклад -25)
        if (absVal >= 10 && absVal <= 99) {
            sumTwoDigit += topVal;
        }
    }

    cout << "Сума двоцифрових елементів у стеку: " << sumTwoDigit << endl;
    return 0;
}
