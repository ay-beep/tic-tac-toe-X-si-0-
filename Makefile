CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

# Fişierele obiect pentru biblioteca statică (clasele de date)
LIB_OBJS = point.o player.o board.o
LIB_NAME = libgame.a

# Fişierele obiect pentru restul aplicaţiei
APP_OBJS = main.o game_engine.o listener.o renderer.o

TARGET = TicTacToeApp.exe
TEST_SRC = tests/test_data_classes.cpp
TEST_TARGET = run_tests.exe

all: $(TARGET)

# Regula pentru crearea bibliotecii statice
$(LIB_NAME): $(LIB_OBJS)
	ar rcs $@ $^

# Regula pentru generarea executabilului legând biblioteca statică
$(TARGET): $(APP_OBJS) $(LIB_NAME)
	$(CXX) $(CXXFLAGS) -o $@ $(APP_OBJS) $(LIB_NAME)

# Regula generală de compilare pentru fişiere .cpp
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Compilarea şi rularea testelor pentru clasele de date
$(TEST_TARGET): $(TEST_SRC) $(LIB_NAME)
	$(CXX) $(CXXFLAGS) $< $(LIB_NAME) -o $@

test: $(TEST_TARGET)
	./$(TEST_TARGET)

# Curăţarea fişierelor generate
clean:
	cmd /c "if exist *.o del /q *.o & if exist $(LIB_NAME) del /q $(LIB_NAME) & if exist $(TARGET) del /q $(TARGET) & if exist $(TEST_TARGET) del /q $(TEST_TARGET)"

.PHONY: all test clean