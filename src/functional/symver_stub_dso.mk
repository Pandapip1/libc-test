$(N).BINS:=
$(N).LIBS:=$(B)/$(N).so
$(N).so.LDFLAGS:=-Wl,-soname,symver_dso2.so -Wl,--version-script=src/$(N).map
$(B)/$(N).so: src/$(N).map
