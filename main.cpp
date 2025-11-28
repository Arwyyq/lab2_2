#include <iostream>
#include <string>
#include <iomanip>

// Опис перелічувального типу
enum StudentName {
    Ivan,
    Petro,
    Maksym,
    Olena,
    Andrii,
    Dmytro,
    Maria
};

// Допоміжна функція для виведення імен
std::string getNameString(StudentName name) {
    switch (name) {
        case Ivan: return "Ivan";
        case Petro: return "Petro";
        case Maksym: return "Maksym";
        case Olena: return "Olena";
        case Andrii: return "Andrii";
        case Dmytro: return "Dmytro";
        case Maria: return "Maria";
        default: return "Unknown";
    }
}

// 1. Опис пойменованого типу
struct Student {
    StudentName name;   // 1-ша компонента: Ім'я значення перелічувального типу
    double avgMark;     // 2-га компонента: Середній бал дійсне
    int course;         // 3-тя компонента: Курс ціле значення
};

int main() {
    // 4. Опис та ініціювання змінних індексованого типу
    StudentName sourceNames[7] = {Ivan, Petro, Maksym, Olena, Andrii, Dmytro, Maria};
    double sourceMarks[7]      = {5.0,  3.5,   5.0,    5.0,   4.2,    4.8,    5.0};
    int sourceCourses[7]       = {1,    1,     2,      1,     3,      1,      4};

    // 2. Опис змінної індексованого типу
    Student group[7];

    // 5. Ініціювання елементів змінної
    for (int i = 0; i < 7; ++i) {
        group[i].name = sourceNames[i];
        group[i].avgMark = sourceMarks[i];
        group[i].course = sourceCourses[i];
    }

    // Виведення даних для перевірки
    std::cout << "Список студентів:\n";
    std::cout << std::left << std::setw(10) << "Name" << std::setw(10) << "AvgMark" << "Course" << "\n";
    std::cout << "------------------------------\n";
    for (int i = 0; i < 7; ++i) {
        std::cout << std::left << std::setw(10) << getNameString(group[i].name)
                  << std::setw(10) << group[i].avgMark
                  << group[i].course << "\n";
    }
    std::cout << std::endl;

    // 6. Обробка одновимірного масиву

    int totalFirstYear = 0;
    int excellentFirstYear = 0;
    const double EXCELLENT_THRESHOLD = 5.0;

    for (int i = 0; i < 7; ++i) {
        // Перевірка чи студент навчається на 1-му курсі
        if (group[i].course == 1) {
            totalFirstYear++;
            // Перевірка чи є студент відмінником
            if (group[i].avgMark >= EXCELLENT_THRESHOLD) {
                excellentFirstYear++;
            }
        }
    }

    // Обчислення проценту
    if (totalFirstYear > 0) {
        double percentage = (static_cast<double>(excellentFirstYear) / totalFirstYear) * 100.0;
        std::cout << "Всього студентів 1-го курсу: " << totalFirstYear << "\n";
        std::cout << "З них відмінників: " << excellentFirstYear << "\n";
        std::cout << "Процент студентів-відмінників 1-го курсу: " << percentage << "%" << std::endl;
    } else {
        std::cout << "Студентів 1-го курсу в групі немає." << std::endl;
    }

    return 0;
}