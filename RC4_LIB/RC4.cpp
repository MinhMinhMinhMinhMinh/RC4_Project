#include "RC4.h"
#include <algorithm>

using namespace std;

    void KSA(const string& key, vector<unsigned char>& S) {
        int j = 0;
        for (int i = 0; i < 256; i++) S[i] = i;

        for (int i = 0; i < 256; i++) {
            j = (j + S[i] + static_cast<unsigned char>(key[i % key.size()])) % 256;
            swap(S[i], S[j]);
        }
    }

    void PRGA(vector<unsigned char>& S, const string& input, string& output) {
        output.reserve(input.size());
        int i = 0, j = 0;

        for (size_t k = 0; k < input.size(); k++) {
            i = (i + 1) % 256;
            j = (j + S[i]) % 256;
            swap(S[i], S[j]);

            unsigned char K = S[(S[i] + S[j]) % 256];
            output += static_cast<char>(input[k] ^ K);
        }
    }

    string RC4(const string& key, const string& input) {
        vector<unsigned char> S(256);
        string output;
        KSA(key, S);
        PRGA(S, input, output);
        return output;
    }

