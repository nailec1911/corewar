       .name    "crazy"

       # sdsds
       .comment "merde il est 5h40 je suis fatigue le rendu est aujourdhui"


	sti r1, %:hi, %1

hi:	live %234
	ld %0, r3
	zjmp %:hi


	sti r1, %:live, %1
	fork %:ok
	ld %100, r4
	ld %2, r5

live:	live %1

ok:
	sti r5, r4, r1
	add r4, r5, r4
	ld %0, r8
	zjmp %:live
    ,,,,	sti r1, %4 %1
    live %234
	ld 5, r3
,	,ld     ,    %4  ,, ,,, ,        r3
	zjmp %10   #comment #ghhj
	and r2, %-270 r3
   #comment



	sti	r1, %:live, %1
	fork	%:live
begin:	ld	%76, r1
	ld	%40, r6
	ld	%1, r7
	ld	%15, r4
	ld	%15, r5
	sub	r4, r5, r3
	zjmp	%:attack
live2:	live	%2
	ld	%0, r4
	zjmp	%:live2
attack:	ld	%65, r8
	st	r8, 100
	aff	r1
	add	r6, r7, r7
	sti	r7, r7, r1
	ld	%15, r4
	ld	%15, r5
	sub	r4, r5, r3
	zjmp	%:attack


    	sti r1, %:hii, %1

        hii:
hey:,        live %234
	ld :hi, r3
,	,ld     ,    :hey  ,, ,,, ,        r3
	zjmp %:hii   #comment #ghhj
	and r2, %-270 r3
   #comment


	sti r1, %:hii, %1
hiii:	live %123
	ld %0, r3
	zjmp %:hiii
