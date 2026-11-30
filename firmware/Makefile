CC      = arm-none-eabi-gcc
OBJCOPY = arm-none-eabi-objcopy
SIZE    = arm-none-eabi-size
BUILD   = build
SRCS    = $(wildcard src/*.c)
OBJS    = $(SRCS:src/%.c=$(BUILD)/%.o)

CFLAGS  = -mcpu=cortex-m4 -mthumb -mfloat-abi=soft -Os -g -Wall -Wextra -Werror \
	    -ffunction-sections -fdata-sections -Iinclude -DCORE_CLK_HZ=16000000UL
LDFLAGS = -T linker.ld -nostartfiles -specs=nano.specs -specs=nosys.specs \
	    -Wl,--gc-sections -Wl,-Map=$(BUILD)/firmware.map

all: $(BUILD)/firmware.elf $(BUILD)/firmware.hex $(BUILD)/firmware.bin
	$(SIZE) $(BUILD)/firmware.elf

$(BUILD)/%.o: src/%.c | $(BUILD)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD)/firmware.elf: $(OBJS)
	$(CC) $(OBJS) $(LDFLAGS) -o $@

$(BUILD)/%.hex: $(BUILD)/firmware.elf
	$(OBJCOPY) -O ihex $< $@

$(BUILD)/%.bin: $(BUILD)/firmware.elf
	$(OBJCOPY) -O binary $< $@

$(BUILD):
	mkdir -p $(BUILD)

clean:
	rm -rf $(BUILD)

.PHONY: all clean
