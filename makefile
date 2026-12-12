run: main
	@./main

hot:
	@ls *.c | entr -c make run
