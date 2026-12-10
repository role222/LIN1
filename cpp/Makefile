BUILD_DIR := ./build
SRC_DIR := ./src

SRC_FILES := $(wildcard $(SRC_DIR)/*.cpp)
HEADERS_FILES := $(wildcard $(SRC_DIR)/*h)
OBJ_FILES := $(SRC_FILES:$(SRC_DIR)/%.cpp=$(BUILD_DIR)/%.o)
PROGRAM_FILE := prog

.PHONY: build clean test

rebuild: clean build
build: $(OBJ_FILES) $(HEADERS_FILES)
	mkdir -p $(BUILD_DIR)
	gcc $(OBJ_FILES) -o $(PROGRAM_FILE) -lstdc++
clean:
	rm -rf $(BUILD_DIR) $(PROGRAM_FILE)


$(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp
	mkdir -p $(BUILD_DIR)
	gcc -c $< -o $@

test: $(OBJ_FILES)
	@echo $(OBJ_FILES)