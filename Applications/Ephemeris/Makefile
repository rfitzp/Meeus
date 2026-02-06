# Makefile for ephemeris program

COMPILER = g++ -O3
CFLAGS = -Wno-deprecated -ftemplate-depth-30
LIBS = 
INCLUDE =
EXECUTABLE = ephem
OBJECT = Ephemeris.o ../../Utilities/DatetoJulian.o ../../Utilities/RadiantoSignLongitude.o \
../../Utilities/RadiantoDegreeLongitude.o ../../Utilities/RadiantoDegreeLatitude.o \
../../Utilities/RadiantoCelestial.o \
../../Model/FK5Correction.o ../../Model/Nutation.o ../../Model/Obliquity.o ../../Model/Precession.o \
../../Model/EarthHeliocentric.o ../../Model/SunEcliptic.o ../../Model/SunCelestial.o \
../../Model/MoonEcliptic.o ../../Model/MoonCelestial.o \
../../Model/MercuryHeliocentric.o ../../Model/MercuryEcliptic.o ../../Model/MercuryCelestial.o \
../../Model/VenusHeliocentric.o ../../Model/VenusEcliptic.o ../../Model/VenusCelestial.o \
../../Model/MarsHeliocentric.o ../../Model/MarsEcliptic.o ../../Model/MarsCelestial.o \
../../Model/JupiterHeliocentric.o ../../Model/JupiterEcliptic.o ../../Model/JupiterCelestial.o \
../../Model/SaturnHeliocentric.o ../../Model/SaturnEcliptic.o ../../Model/SaturnCelestial.o 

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

