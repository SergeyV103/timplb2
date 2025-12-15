#include "modAlphaCipher.h"
#include <stdexcept>

modAlphaCipher::modAlphaCipher(const std::wstring& skey)
{
    if (skey.empty()) {
        throw std::invalid_argument("Ключ не может быть пустым.");
    }
    for (wchar_t c : skey) {
        if (numAlpha.find(c) == std::wstring::npos) {
            throw std::invalid_argument("Ключ содержит недопустимые символы.");
        }
    }

    for (unsigned i = 0; i < numAlpha.size(); i++) {
        alphaNum[numAlpha[i]] = i;
    }
    key = convert(skey);
}

std::wstring modAlphaCipher::encrypt(const std::wstring& open_text)
{
    if (open_text.empty()) {
        throw std::invalid_argument("Текст для шифрования не может быть пустым.");
    }
    std::vector<int> work = convert(open_text);
    for (unsigned i = 0; i < work.size(); i++) {
        work[i] = (work[i] + key[i % key.size()]) % alphaNum.size();
    }
    return convert(work);
}

std::wstring modAlphaCipher::decrypt(const std::wstring& cipher_text)
{
    if (cipher_text.empty()) {
        throw std::invalid_argument("Текст для дешифрования не может быть пустым.");
    }
    std::vector<int> work = convert(cipher_text);
    for (unsigned i = 0; i < work.size(); i++) {
        work[i] = (work[i] + alphaNum.size() - key[i % key.size()]) % alphaNum.size();
    }
    return convert(work);
}

inline std::vector<int> modAlphaCipher::convert(const std::wstring& s)
{
    std::vector<int> result;
    for (auto c : s) {
        if (alphaNum.find(c) != alphaNum.end()) {
            result.push_back(alphaNum[c]);
        } else {
            throw std::invalid_argument("Текст содержит недопустимые символы.");
        }
    }
    return result;
}

inline std::wstring modAlphaCipher::convert(const std::vector<int>& v)
{
    std::wstring result;
    for (size_t i = 0; i < v.size(); ++i) {  
        if (i < numAlpha.size()) {     
            result.push_back(numAlpha[v[i]]);
        } else {
            throw std::invalid_argument("Недопустимый индекс при конвертации вектора в строку.");
        }
    }
    return result;
}
