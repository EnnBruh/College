grupe: grupe.o student.o
	clang -std=c23 -Wall -Wpedantic -Wextra -o grupe grupe.o student.o

grupe.o: grupe.c student.h
	clang -std=c23 -Wall -Wpedantic -Wextra -c grupe.c

student.o: student.c student.h
	clang -std=c23 -Wall -Wpedantic -Wextra -c student.c


.PHONY: clean
clean: 
	rm -f grupe
	rm -f *.o
