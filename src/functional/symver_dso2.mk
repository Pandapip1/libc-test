$(N).BINS:=
$(N).LIBS:=$(B)/$(N).so
$(N).so.LDFLAGS:=-Wl,--version-script=src/$(N).map
$(B)/$(N).so: src/$(N).map
