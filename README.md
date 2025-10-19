# RC4 Encryption & Decryption

## Purpose
This project demonstrates a simple implementation of the RC4 stream cipher in C++.  
It includes: 
- RC4 library (`RC4_LIB`) 
- 2 projects: `ENCRYPT_PROJECT` — to encrypt text `DECRYPT_PROJECT` — to decrypt text


## Compile & Run

### 1. Compile Encryption Project
Open terminal in the `ENCRYPT_PROJECT` folder and run:
```bash
g++ main.cpp ../RC4_LIB/RC4.cpp -o encrypt
encrypt
```

Or if you have makefile:
```bash
make
encrypt
```

### 2. Compile Decryption Project
Open terminal in the `DECRYPT_PROJECT` folder and run:
```bash
g++ main.cpp ../RC4_LIB/RC4.cpp -o decrypt
decrypt
```
Or if you have makefile:
```bash
make
decrypt
```

## Notes / Warnings
- The program outputs encrypted text in **ASCII** for simplicity.  
- Some characters may be **non-printable** or appear as gibberish in the terminal.  
- For long plaintexts, copying or reading the ASCII output may **corrupt the data**, making decryption impossible.  
- Always use the **same key** for encryption and decryption.