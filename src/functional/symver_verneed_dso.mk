$(N).BINS:=
$(N).LIBS:=$(B)/$(N).so
$(N).so.LDFLAGS:=-Wl,-rpath='$$ORIGIN'
$(N).so.LDLIBS:=$(B)/$(D)/symver_stub_dso.so
$(B)/$(N).so: $(B)/$(D)/symver_stub_dso.so
