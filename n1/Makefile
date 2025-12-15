
CC = g++


CFLAGS = -Wall -Wextra -std=c++17 -g


TARGET = main


SOURCES = main.cpp modAlphaCipher.cpp


OBJECTS = $(SOURCES:.cpp=.o)


all: $(TARGET)


$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJECTS)  


%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@   


clean:
	rm -f $(OBJECTS) $(TARGET)    
