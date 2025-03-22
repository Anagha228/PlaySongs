bin/musicalLL: mainA3.o createPlayList.o playPlayList.o addNewSong.o playSongGivenId.o playSongGivenName.o countNotesInASong.o deleteASongGivenId.o deletePlayList.o
	gcc mainA3.o createPlayList.o playPlayList.o addNewSong.o playSongGivenId.o playSongGivenName.o countNotesInASong.o deleteASongGivenId.o deletePlayList.o -o bin/musicalLL
mainA3.o: src/mainA3.c include/givenA3.h
	$(CC)  $(CFLAGS) -c src/mainA3.c -lm
createPlayList.o: src/createPlayList.c include/givenA3.h
	$(CC)  $(CFLAGS) -c src/createPlayList.c -lm
playPlayList.o: src/playPlayList.c include/givenA3.h
	$(CC)  $(CFLAGS) -c src/playPlayList.c -lm
addNewSong.o: src/addNewSong.c include/givenA3.h
	$(CC)  $(CFLAGS) -c src/addNewSong.c -lm
playSongGivenId.o: src/playSongGivenId.c include/givenA3.h
	$(CC)  $(CFLAGS) -c src/playSongGivenId.c -lm
playSongGivenName.o: src/playSongGivenName.c include/givenA3.h
	$(CC)  $(CFLAGS) -c src/playSongGivenName.c -lm
countNotesInASong.o: src/countNotesInASong.c include/givenA3.h
	$(CC)  $(CFLAGS) -c src/countNotesInASong.c -lm
deleteASongGivenId.o: src/deleteASongGivenId.c include/givenA3.h
	$(CC)  $(CFLAGS) -c src/deleteASongGivenId.c -lm
deletePlayList.o: src/deletePlayList.c include/givenA3.h
	$(CC)  $(CFLAGS) -c src/deletePlayList.c -lm
clean:
	rm *.o bin/musicalLL