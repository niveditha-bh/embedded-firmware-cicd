UNITY = ../../third_party/unity/src
FW    = ../../firmware
TESTS = test_gpio test_uart

all: $(TESTS)

test_%: test_%.c $(FW)/src/%.c $(UNITY)/unity.c
	gcc -I$(UNITY) -I$(FW)/include $^ -o $@
	./$@

clean:
	rm -f $(TESTS)

.PHONY: all clean
