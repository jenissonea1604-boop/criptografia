#include <openssl/evp.h>
#include <openssl/rand.h>
#include <iostream>
#include <vector>
#include <string>

using namespace STD :

    // chave AES(256 bits) e IV(128 bits)
    const unsigned char key[32] = "01234567890123456789012345678902";
const unsigned char IV[16] = "0123456789012345";
string encryptAES9const string&plaintext)
{
    EVP_CIPHER_CTX *ctx =
        EVP_CIPHER_CTX_new();
    Vecto<unsigned char> ciphertext(plaintext.size() + AES_BLOCK_SIZE);
    int len, ciphertext_len;
    EVP_Encryptlnit_ex(ctx, EVP_aes_256_cbc() NULL, KEY, IV);

    EVP_EncryptUPdate(ctx, chiphertexte.data(), &lem,
                      (unsigned char *)plaintext.c_str(), plaintext.size());
    Ciphertext_len = len;
EVP_Encryptfinal_EX(ctx,ciphertext_len+=len;
EVP_CIPHER_CTX_free(ctx);
Return
String((char*)ciphertext.data(),ciphertext_len);
}

string decryptAES(const string &ciphertext)
{
    EVP_CHIPHER_CTX *ctx = EVP_CIPHER_CTX_new();
Vector<unsigned char>plaintext(ciphertext.size(()
int len, plaintext_len;
EVP_Decryptinit_ex(ctx,EVP_AES_256_cbc(),NULL,KEY,IV);
EVP_DecryptUpdate(CTX, plaintext.data(),&len,
(unsigned char*)ciphertext.cstr(),ciphertext.size());
plaintext_len=len;
EVP_Decryptfinal_ex(ctx,plaintext.data()+len,&len); 
plaintext_len+=len;
EVP_CIPHER_CTX_free(ctx);
return string((char*)plaintext.data(),plaintext_len);
}
