CC ?= cc
PREFIX ?= /usr/local

xory: src/xory.c
	$(CC) -Wall -Wextra src/xory.c -o xory

install: xory
	mkdir -p $(DESTDIR)$(PREFIX)/bin
	cp -f xory $(DESTDIR)$(PREFIX)/bin
	chmod 755 $(DESTDIR)$(PREFIX)/bin/xory

uninstall:
	rm -f $(DESTDIR)$(PREFIX)/bin/xory

clean:
	rm -f xory

.PHONY: install uninstall clean
