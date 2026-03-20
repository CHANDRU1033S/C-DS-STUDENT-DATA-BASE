
outfile:  main.o save_node.o recur_rev.o modify.o exit.o sorting.o del.o delete_all.o add_end.o
	 cc main.c save_node.c recur_rev.c modify.c exit.c sorting.c del.c delete_all.c add_end.c -o st

main.o: main.c
	cc -c main.c
save_node.o: save_node.c
	cc -c save_node.c
recur_rev.o: recur_rev.c
	cc -c recur_rev.c
modify.o: modify.c
	cc -c modify.c
exit.o: exit.c
	cc -c exit.c
sorting.o: sorting.c
	cc -c sorting.c
del.o: del.c
	cc -c del.c
delete_all.o: delete_all.c
	cc -c delete_all.c
add_end.o: add_end.c
	cc -c add_end.c


