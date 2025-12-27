# 定义编译器
CC = gcc
# 定义编译选项（-Wall：显示所有警告；-g：生成调试信息，供 GDB 使用）
CFLAGS = -Wall -g

# 目标1：编译主程序（默认目标，执行 make 时自动触发）
all: main

# 生成主程序 main：依赖 main.o 和 parser.o
main: main.o parser.o
	$(CC) $(CFLAGS) -o main main.o parser.o

# 生成 main.o：依赖 main.c 和 parser.h
main.o: main.c parser.h
	$(CC) $(CFLAGS) -c main.c

# 生成 parser.o：依赖 parser.c 和 parser.h
parser.o: parser.c parser.h
	$(CC) $(CFLAGS) -c parser.c

# 目标2：清理编译生成的文件（执行 make clean 触发）
clean:
	rm -f main *.o libparser.a libparser.so  # 删除可执行文件、目标文件、库文件
