CC=gcc

ifndef platform
    platform=windows
endif

BUILD_DIR=build

ifeq ($(platform), windows)
    BRIANFUCK=$(BUILD_DIR)/bf.exe
else
    BRIANFUCK=$(BUILD_DIR)/bf
endif

.PHONY: all always clean

all: always $(BRIANFUCK)

$(BRIANFUCK): main.c
	$(CC) -o $(BRIANFUCK) main.c

always:
	mkdir -p $(BUILD_DIR)

clean:
ifeq ($(platform), window)
    if exist rmdir /s /q $(BUILD_DIR)
else
	rm -r $(BUILD_DIR)
endif
