#pragma once
#include <iostream>
#include <string>

using namespace std;

class Book {
private:
    string name;
    string writer;
    string code;
    int pubYear;

public:
    Book() : name(""), writer(""), code(""), pubYear(0) {}

    Book(string n, string w, int y, string c) {
        name = n;
        writer = w;
        pubYear = y;
        code = c;
    }

    string getName() const { return name; }
    string getWriter() const { return writer; }
    int getPubYear() const { return pubYear; }
    string getCode() const { return code; }

    void setName(string n) { name = n; }
    void setWriter(string w) { writer = w; }
    void setPubYear(int y) { pubYear = y; }
    void setCode(string c) { code = c; }

    void print() const {
        cout << "Название:  " << name << endl;
        cout << "Автор:     " << writer << endl;
        cout << "Год:       " << pubYear << endl;
        cout << "ISBN:      " << code << endl;
        cout << "----------------------------" << endl;
    }
};
