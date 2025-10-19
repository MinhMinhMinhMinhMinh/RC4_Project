CC = g++
CFLAGS = -std=c++11 -O2 -I../RC4_LIB
SRC = main.cpp ../RC4_LIB/RC4.cpp
TARGET = encrypt.exe

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	@if exist $(TARGET) (del /Q $(TARGET)) else (rm -f $(TARGET) 2>nul)
