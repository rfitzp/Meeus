# Makefile for Kepler program

COMPILER = g++ -O3
CFLAGS = -Wno-deprecated -ftemplate-depth-30
LIBS = 
INCLUDE =
EXECUTABLE = kepler
OBJECT = Kepler.o ../../Utilities/DatetoJulian.o \
../../Model/FK5Correction.o ../../Model/Nutation.o ../../Model/Obliquity.o ../../Model/Precession.o \
../../Model/EarthHeliocentric.o ../../Model/SunEcliptic.o  \
../../Kepler/EarthHeliocentricK.o ../../Kepler/SunEclipticK.o  \
../../Model/MercuryHeliocentric.o ../../Model/MercuryEcliptic.o  \
../../Kepler/MercuryHeliocentricK.o ../../Kepler/MercuryEclipticK.o  \
../../Model/VenusHeliocentric.o ../../Model/VenusEcliptic.o  \
../../Kepler/VenusHeliocentricK.o ../../Kepler/VenusEclipticK.o  \
../../Model/MarsHeliocentric.o ../../Model/MarsEcliptic.o  \
../../Kepler/MarsHeliocentricK.o ../../Kepler/MarsEclipticK.o  \
../../Model/JupiterHeliocentric.o ../../Model/JupiterEcliptic.o  \
../../Kepler/JupiterHeliocentricK.o ../../Kepler/JupiterEclipticK.o  \
../../Model/SaturnHeliocentric.o ../../Model/SaturnEcliptic.o  \
../../Kepler/SaturnHeliocentricK.o ../../Kepler/SaturnEclipticK.o  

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

