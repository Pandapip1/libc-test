$(N).BINS:=$(B)/$(N).exe
$(N).LDLIBS:=$(B)/$(D)/symver_dso2.so $(B)/$(D)/symver_dso.so
$(B)/$(N).exe: $(B)/$(D)/symver_dso2.so $(B)/$(D)/symver_dso.so
