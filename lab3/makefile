TARGET  := prog
SRC_DIR := src
BIN_DIR := bin

CC      := gcc
AS      := nasm
CFLAGS  := -Wall -Wextra -O2
ASFLAGS := -f elf64

ifeq ($(DEBUG),1)
CFLAGS  := -Wall -Wextra -O0 -g -DDEBUG
ASFLAGS += -g -F dwarf
endif

C_SRC   := $(wildcard $(SRC_DIR)/*.c)
ASM_SRC := $(wildcard $(SRC_DIR)/*.asm)
OBJ     := $(patsubst $(SRC_DIR)/%.c,$(BIN_DIR)/%.o,$(C_SRC)) \
           $(patsubst $(SRC_DIR)/%.asm,$(BIN_DIR)/%.o,$(ASM_SRC))

.PHONY: all clean

all: $(BIN_DIR)/$(TARGET)

$(BIN_DIR)/$(TARGET): $(OBJ)
	$(CC) $^ -o $@

$(BIN_DIR)/%.o: $(SRC_DIR)/%.c | $(BIN_DIR)
	$(CC) $(CFLAGS) -MMD -c $< -o $@

$(BIN_DIR)/%.o: $(SRC_DIR)/%.asm | $(BIN_DIR)
	$(AS) $(ASFLAGS) $< -o $@

$(BIN_DIR):
	mkdir -p $@

clean:
	rm -rf $(BIN_DIR)

include $(wildcard $(BIN_DIR)/*.d)
