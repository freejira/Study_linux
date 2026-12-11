.PHONY: all 1 2 3 clean

all: 1 2 3

1:
	gcc -c -fPIC dll_lib01.c -o dll_lib01.o
	gcc -shared dll_lib01.o -o libdll_lib01.so

2:
	gcc -c -fPIC dll_lib02.c -o dll_lib02.o
	gcc -shared dll_lib02.o -o libdll_lib02.so

3:
	gcc -c -fPIC dll_lib01.c -o dll_lib01.o
	gcc -shared dll_lib01.o -o libdll_lib01.so
	gcc -c -fPIC dll_lib02.c -o dll_lib02.o
	gcc -shared dll_lib02.o -o libdll_lib02.so

clean:
	rm -f *.o *.so
