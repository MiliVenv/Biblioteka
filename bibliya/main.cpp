#include <iostream>
#include <limits>
#include "Library.h"

using namespace std;

void waitEnter() {
    cout << "\nНажмите Enter...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
}

void printMenu() {
    cout << "=============================" << endl;
    cout << "      КАТАЛОГ КНИГ" << endl;
    cout << "=============================" << endl;
    cout << "1. Добавить книгу" << endl;
    cout << "2. Удалить книгу по коду" << endl;
    cout << "3. Найти книгу по названию" << endl;
    cout << "4. Показать все книги" << endl;
    cout << "5. Количество книг" << endl;
    cout << "6. Очистить каталог" << endl;
    cout << "0. Выход" << endl;
    cout << "=============================" << endl;
    cout << "Ваш выбор: ";
}

int main() {
    setlocale(LC_ALL, "");
    Catalog catalog;
    int option = -1;

    while (option != 0) {
        system("cls");
        printMenu();
        cin >> option;
        cin.ignore();

        if (option == 1) {
            string n, w, c;
            int y;
            cout << "\n-- Новая книга --" << endl;
            cout << "Название: ";
            getline(cin, n);
            cout << "Автор: ";
            getline(cin, w);
            cout << "Год издания: ";
            cin >> y;
            cin.ignore();
            cout << "Код ISBN: ";
            getline(cin, c);
            Book b(n, w, y, c);
            catalog.addBook(b);
            waitEnter();
        }
        else if (option == 2) {
            string c;
            cout << "\n-- Удаление --" << endl;
            cout << "Введите ISBN: ";
            getline(cin, c);
            catalog.deleteByCode(c);
            waitEnter();
        }
        else if (option == 3) {
            string n;
            cout << "\n-- Поиск --" << endl;
            cout << "Название книги: ";
            getline(cin, n);
            Book* found = catalog.searchByName(n);
            if (found != nullptr) {
                cout << "\nНайдено:" << endl;
                found->print();
            }
            else {
                cout << "Не найдено." << endl;
            }
            waitEnter();
        }
        else if (option == 4) {
            catalog.showAll();
            waitEnter();
        }
        else if (option == 5) {
            cout << "\nКниг в каталоге: " << catalog.count() << endl;
            waitEnter();
        }
        else if (option == 6) {
            catalog.clear();
            waitEnter();
        }
        else if (option == 0) {
            cout << "\nВыход из программы." << endl;
        }
        else {
            cout << "\nНеизвестная команда." << endl;
            waitEnter();
        }
    }

    return 0;
}
