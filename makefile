
outfile: display.o stud_add.o stud_del.o stud_show.o  stud_save.o stud_mod.o stud_shot.o 
	cc display.c stud_add.c stud_del.c stud_show.c stud_save.c stud_mod.c stud_shot.c -o outfile
display.o: display.c student.h
	cc -c  display.c 
stud_add.o: stud_add.c student.h
	cc -c stud_add.c
stud_del.o: stud_del.c student.h
	cc -c stud_del.c
stud_show.o: stud_show.c student.h
	cc -c stud_show.c
stud_save.o: stud_save.c student.h
	cc -c stud_save.c
stud_mod.o: stud_mod.c student.h
	cc -c stud_mod.c
stud_shot.o: stud_shot.c student.h
	cc -c stud_shot.c
