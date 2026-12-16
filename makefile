
student:	main.o student_load.o student_add.o student_del.o student_dis.o student_mod.o student_save.c
	cc main.c student_load.c student_add.c student_del.c student_dis.c student_mod.c student_save.c -o student

main.o:main.c
	cc -c main.c
student_load.o:student_load.c
	cc -c student_load.c
student_add.o:student_add.c
	cc -c student_add.c
student_del.o:student_del.c
	cc -c student_del.c
student_dis.o:student_dis.c
	cc -c student_dis.c
student_mod.o:student_mod.c
	cc -c student_mod.c
student_save.o:student_save.c
	cc -c student_save.c
