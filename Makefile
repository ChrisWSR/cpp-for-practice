CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++20 -g -O0
## extra_flags: -Wconversion -Wsign-conversion -Werror

# Strip .cpp extension from all files to get object/binary names
SRCS  := $(files)
OBJS  := $(SRCS:.cpp=.o)
# Output binary takes the name of the first file (without extension)
TARGET := $(basename $(firstword $(SRCS)))

# Default target
all: $(TARGET)

# Link all object files into the final binary
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

# Compile each .cpp into a .o
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

debug: $(TARGET)
	gdb ./$(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)