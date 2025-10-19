#ifndef RC4_H
#define RC4_H

#include <string>
#include <vector>

using namespace std;

void KSA(const string& key, vector<unsigned char>& S);
void PRGA(vector<unsigned char>& S, const string& input, string& output);
string RC4(const string& key, const string& input);

#endif
