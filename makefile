CXX = g++
CXXFLAGS = -std=c++17 -Wall

TARGET = movie_recommender

OBJS = main.o movie.o user.o rating.o manager.o

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

clean:
	rm -f $(OBJS) $(TARGET)