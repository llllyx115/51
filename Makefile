program: file1.o file2.o 
	gcc file1.o file2.o -o program

# 编译 file1.c
file1.o: file1.c file2.h
	gcc -c file1.c -o file1.o

# 编译 file2.c
file2.o: file2.c file2.h
	gcc -c file2.c -o file2.o

# 清理生成的文件
clean:
	rm -f *.o program
