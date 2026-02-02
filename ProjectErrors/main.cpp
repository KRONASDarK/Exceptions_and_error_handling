#include <iostream>
#include <string>
#include <stdexcept>

// Класс исключения для случая совпадения длины строки с запрещённым значением
class Bad_length : public std::runtime_error {
public:
    explicit Bad_length(const std::string& message) : std::runtime_error(message) {}
};

// Функция, возвращающая длину строки, если она не совпадает с запрещённой длиной,
// иначе генерирует исключение bad_length
int Function(const std::string& str, int forbidden_length) {
    if (str.length() != forbidden_length) {
        return static_cast<int>(str.length());
    }
    throw Bad_length("Строка имеет запрещённую длину!");
}

int main() {
    setlocale(LC_ALL, "Rus");

    try {
        // Запрашиваем у пользователя запретную длину
        int forbidden_length;
        std::cout << "Введите запретную длину: ";
        std::cin >> forbidden_length;

        // Очищаем буфер cin после ввода целого числа
        std::cin.ignore();

        while (true) {
            std::string input_str;

            // Запрашиваем у пользователя строку
            std::cout << "Введите слово: ";
            std::getline(std::cin, input_str);

            try {
                // Проверяем длину строки с использованием нашей функции
                int length = Function(input_str, forbidden_length);

                // Выводим длину строки
                std::cout << "Длина слова ( " << input_str << " ) равна ( " << length << " )\n";
            }
            catch (const Bad_length&) {  // Обрабатываем ситуацию, когда длина строки запрещена
                std::cout << "Вы ввели слово запретной длины! До свидания\n";
                break;
            }
        }
    }
    catch (...) {  // Перехват общего исключения, если вдруг возникнет ошибка другого типа
        std::cerr << "Ошибка: произошло непредвиденное исключение.\n";
    }

    return 0;
}