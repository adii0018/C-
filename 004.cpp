#include <iostream>
#include <string>
using namespace std;

class Movie {
private:
    string title;
    string director;
    int duration;

public:

    Movie(string t, string d, int dur) : title(t), director(d), duration(dur) {}

    string getTitle() {
        return title;
    }

    string getDirector() {
        return director;
    }

    int getDuration() {
        return duration;
    }

    void setTitle(string t) {
        title = t;
    }

    void setDirector(string d) {
        director = d;
    }

    void setDuration(int dur) {
        duration = dur;
    }

    string getMovieDetails() {
        return "Title: " + title + "\nDirector: " + director + "\nDuration: " + to_string(duration) + " minutes";
    }
};

int main() {
    
    Movie m("Inception", "Christopher Nolan", 148);

    cout << "Initial Movie Details:\n" << m.getMovieDetails() << endl;

    m.setTitle("Interstellar");
    m.setDirector("Christopher Nolan");
    m.setDuration(169);

    cout << "\nUpdated Movie Details:\n" << m.getMovieDetails() << endl;

    return 0;
}
