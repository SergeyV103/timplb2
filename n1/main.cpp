#include <iostream>
#include <locale>
#include <algorithm>
#include <stdexcept>
#include "modAlphaCipher.h"

using namespace std;


wstring cleanText(const wstring& text) {
    wstring result;
    for (wchar_t c : text) {
        if ((c >= L'А' && c <= L'Я') || c == L'Ё') {
            result += c;
        }
    }
    return result;
}

void check(const wstring& Text, const wstring& key) {
    wstring cipherText;
    wstring decryptedText;

    modAlphaCipher cipher(key); 


    wstring cleanInput = cleanText(Text);

    cipherText = cipher.encrypt(cleanInput);
    decryptedText = cipher.decrypt(cipherText);

    wcout << L"key=" << key << endl;
    wcout << L"Text=" << Text << endl;
    wcout << L"cipherText=" << cipherText << endl;
    wcout << L"decryptedText=" << decryptedText << endl;

    if (cleanInput == decryptedText)
        wcout << L"Ok\n";
    else
        wcout << L"Err\n";
}

int main() {
    locale::global(locale("ru_RU.UTF-8"));
    wcin.imbue(locale("ru_RU.UTF-8"));
    wcout.imbue(locale("ru_RU.UTF-8"));
    wcerr.imbue(locale("ru_RU.UTF-8")); 

    try {
        check(L"ВЕЧЕРНЯЯ ЗАРЯ", L"КЛЮЧ");
    } catch (const std::exception& e) {
        wcerr << L"Ошибка при вызове check(L\"ВЕЧЕРНЯЯ ЗАРЯ\", L\"КЛЮЧ\"): " << e.what() << endl;
    }
    try {
        check(L"МОЁ6ПОЛЕ", L"КЛЮЧ"); 
    } catch (const std::exception& e) {
        wcerr << L"Ошибка при вызове check(L\"МОЁПОЛЕ\", L\"КЛЮЧ\"): " << e.what() << endl;
    }
    try {
        check(L"ТЕКСТ ABCD", L"КЛЮЧ");  
    } catch (const std::exception& e) {
        wcerr << L"Ошибка при вызове check(L\"ТЕКСТ\", L\"КЛЮЧ\"): " << e.what() << endl;
    }
    try {
        check(L"ВЕЧЕРНЯЯ ЗАРЯ", L"");  // Проверка пустого ключа
    } catch (const std::exception& e) {
        wcerr << L"Ошибка при вызове check(L\"ВЕЧЕРНЯЯ ЗАРЯ\", L\"empty key\"): " << e.what() << endl;
    }
    try {
        check(L"ВЕЧЕРНЯЯ ЗАРЯ", L"123"); // Проверка неправильного ключа
    } catch (const std::exception& e) {
        wcerr << L"Ошибка при вызове check(L\"ВЕЧЕРНЯЯ ЗАРЯ\", L\"invalid key\"): " << e.what() << endl;
    }

    return 0;
}
