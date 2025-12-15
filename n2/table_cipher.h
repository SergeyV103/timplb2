#ifndef TABLE_CIPHER_H
#define TABLE_CIPHER_H

#include <string>
#include <vector>

class TableCipher {
private:
    int key;

public:
    TableCipher(int k); 
    std::string encrypt(const std::string& text);
    std::string decrypt(const std::string& cipher_text);
};

#endif
