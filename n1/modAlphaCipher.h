#pragma once
#include <vector>
#include <string>
#include <map>
#include <stdexcept> 

class modAlphaCipher
{
private:

    std::wstring numAlpha = L"АБВГДЕЁЖЗИЙКЛМНОПРСТУФХЦЧШЩЪЫЬЭЮЯ";


    std::map<wchar_t, int> alphaNum;


    std::vector<int> key;


    std::vector<int> convert(const std::wstring& s);


    std::wstring convert(const std::vector<int>& v);

public:

    modAlphaCipher(const std::wstring& k);


    std::wstring encrypt(const std::wstring& open_text);
    std::wstring decrypt(const std::wstring& cipher_text);
};
