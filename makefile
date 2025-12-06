outfile:main.o modify.o save.o sort.o reverse.o display.o delete.o add_data1.o
	cc main.c modify.c save.c sort.c reverse.c display.c delete.c add_data1.c -o outfile
main.o:main.c
	cc -c main.c
modify.o:modify.c
	cc -c modify.c
save.o:save.c
	cc -c save.c
sort.o:sort.c
	cc -c sort.c
reverse.o:reverse.c
	cc -c reverse.c
dispay.o:display.c
	cc -c display.c
delete.o:delete.c
	cc -c delete.c
add_data1.o:add_data1.c
	cc -c add_data1.c
