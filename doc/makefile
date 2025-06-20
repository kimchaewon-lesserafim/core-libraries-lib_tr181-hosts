include ../makefile.inc

doc: lib_hosts.doxy
	mkdir -p ../output/staging/doc
	VERSION=$(VERSION) doxygen $<

.PHONY: doc
