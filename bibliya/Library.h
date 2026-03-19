#pragma once
#include "Book.h"
#include <vector>

using namespace std;

class Catalog {
private:
    vector<Book> collection;

public:
    Catalog() {}

    void addBook(const Book& b) {
        collection.push_back(b);
        cout << "Книга \"" << b.getName() << "\" добавлена в каталог." << endl;
    }

    bool deleteByCode(const string& code) {
        for (int i = 0; i < (int)collection.size(); i++) {
            if (collection[i].getCode() == code) {
                cout << "Книга \"" << collection[i].getName() << "\" удалена." << endl;
                collection.erase(collection.begin() + i);
                return true;
            }
        }
        cout << "Книга с кодом " << code << " не найдена." << endl;
        return false;
    }

    Book* searchByName(const string& n) {
        for (int i = 0; i < (int)collection.size(); i++) {
            if (collection[i].getName() == n) {
                return &collection[i];
            }
        }
        return nullptr;
    }

    void showAll() const {
        if (collection.empty()) {
            cout << "Каталог пуст." << endl;
            return;
        }
        cout << "\n=== Список книг ===" << endl;
        cout << "Всего: " << collection.size() << endl;
        cout << "----------------------------" << endl;
        for (int i = 0; i < (int)collection.size(); i++) {
            collection[i].print();
        }
    }

    int count() const {
        return (int)collection.size();
    }

    void clear() {
        collection.clear();
        cout << "Каталог очищен." << endl;
    }
};
