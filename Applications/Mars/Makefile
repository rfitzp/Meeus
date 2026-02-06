COMPILER = g++ -O3
CFLAGS = -Wno-deprecated -ftemplate-depth-30
LIBS = 
INCLUDE =
EXECUTABLE = mars
OBJECT = Mars.o ../../Utilities/DatetoJulian.o ../../Utilities/JuliantoDate.o \
../../Utilities/RadiantoSignLongitude.o ../../Utilities/RadiantoDegreeLongitude.o \
../../Utilities/RadiantoDegreeLatitude.o ../../Utilities/RadiantoCelestial.o \
../../Model/FK5Correction.o ../../Model/Nutation.o ../../Model/Obliquity.o ../../Model/Precession.o \
../../Model/EarthHeliocentric.o ../../Model/SunEcliptic.o ../../Model/SunCelestial.o \
../../Model/MarsHeliocentric.o ../../Model/MarsEcliptic.o ../../Model/MarsCelestial.o 

# Linking everything:

$(EXECUTABLE): $(OBJECT)
	       $(COMPILER) -o $(EXECUTABLE) $(OBJECT) $(LIBS)

%.o:	%.cpp %.h
	$(COMPILER) $(CFLAGS) -o $*.o -c $(INCLUDE) $*.cpp

# Cleanup

clean: 
	  rm -f $(EXECUTABLE) *.o

clear:
	  rm -f  *.o

