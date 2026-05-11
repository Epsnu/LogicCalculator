CC = cl
CFLAGS= /EHsc /nologo /std:c++17
LDFLAGS = /nologo
INCLUDES = -I./includes
BINDIR = bin

SRCS = ./src/adder.cpp ./src/data_types.cpp
OBJS = $(SRCS:./src/%.cpp=%.obj)

main: $(BINDIR)/main
test: $(BINDIR)/test

$(BINDIR)/main: ./src/main.cpp $(SRCS)
	$(CC) $(CFLAGS) $(INCLUDES) ./src/main.cpp $(SRCS) /Fe:$@

$(BINDIR)/test: ./src/test.cpp $(SRCS)
	$(CC) /Zi $(CFLAGS) $(INCLUDES) ./src/test.cpp $(SRCS) /Fe:$@

.DEFAULT_GOAL := main
.PHONY: clean main test

clean:
	@if exist $(BINDIR) rmdir /S /Q $(BINDIR)
	@if exist $(OBJS) del $(OBJS)
	@if exist main.obj del main.obj
	@if exist test.obj del test.obj
	@if exist vc140.pdb del vc140.pdb
	@mkdir $(BINDIR)