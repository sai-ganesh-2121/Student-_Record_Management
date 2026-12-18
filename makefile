outfile: main.o record_initi.o new_record.o record_print.o record_modifiy.o save_record.o sort_record.o delete_record.o file_initi.o mod_file_save.o roll_mod.o delete_mod.o
	cc main.c record_initi.c new_record.c record_print.c record_modifiy.c save_record.c sort_record.c delete_record.c file_initi.c mod_file_save.c roll_mod.c delete_mod.c -o outfile

main.o: main.c
	cc -c main.c
record_initi.o: record_initi.c
	cc -c record_initi.c
new_record.o: new_record.c
	cc -c new_record.c
record_print.o: record_print.c
	cc -c record_print.c
record_modifiy.o: record_modifiy.c
	cc -c record_modifiy.c
save_record.o: save_record.c
	cc -c save_record.c
sort_record.o: sort_record.c
	cc -c sort_record.c
delete_record.o: delete_record.c
	cc -c delete_record.c
file_initi.o: file_initi.c
	cc -c file_initi.c
mod_file_save.o: mod_file_save.c
	cc -c mod_file_save.c
roll_mod.o: roll_mod.c
	cc -c roll_mod.c
delete_mod.o: delete_mod.c
	cc -c delete_mod.c


