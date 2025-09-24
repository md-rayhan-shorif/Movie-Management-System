#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <vector>
#include <cmath>
#include <limits>
#include <cctype>
#include <algorithm>
#include <utility> 
#include <sstream>
#include <map>
#include <functional>
#include <cstdlib> 
#include <ctime>
#include <numeric>
using namespace std;
class Movie
{
 private:
    static int nextId;
    int id;
    string title;
    string cast;
    string director;
    string plot;
    int duration;
    vector<float> rating;
    string genres;
    int year;
    vector<pair<string, string>> reviews;

 public:
    Movie(int i = 0, string t = "", string c = "", string d = "", string p = "", int du = 0, string g = "", int y = 0)
        : id(nextId++), title(t), cast(c), director(d), plot(p), duration(du), genres(g), year(y) {}

    // Setter methods
    void setId(int i) { id = i; }
    void setTitle(const string& t) { title = t; }
    void setYear(int y) { year = y; }
    void setCast(const string& c){ cast = c;}
    void setDirector(const string& d) { director = d; }
    void setRating(float r) { rating.push_back(r); }
    void setDuration(int d) { duration = d; }
    void setGenras(const string& g) { genres = g; }
    void setPlot(const string& p) { plot = p; }
    void setReviews(const string& username, const string& review){
        reviews.push_back({username, review});
    }
    void setReviews(const vector<pair<string, string>>& revs) { reviews = revs; }

    // Getter methods
    int getId() const { return id; }
    string getTitle() const { return title; }
    int getYear() const { return year; }
    string getCast() const { return cast;}
    string getDirector() const { return director; }
    
    int getDuration() const { return duration; }
    string getGenras() const { return genres; }
    string getPlot() const { return plot; }

    float getRating() const {
        if(rating.empty()) return 0.0;
        float sum = 0.0;
        for(float r : rating)  sum += r;
        return sum / rating.size();
        }
    vector<pair<string, string>> getReviews() const { return reviews; }
    
    

    string getFormatDuration() const{
        int hours = getDuration() / 60;
        int mins = getDuration() % 60;
        return to_string(hours) + "h " + to_string(mins) +"m ";
    }

    void displayMovie() const{
        int n = getTitle().size() + 6;
        cout << right << setw(10) << string(n,'=') << endl;
        cout << right << setw(10) << getTitle() << "("<< getYear() << ")" << endl;
        cout << right << setw(10) << string(n,'=') << endl;
        cout << "Movie ID :" << getId() << endl;
        cout << "Cash     : " << getCast() << endl;
        cout << "Director : " << getDirector() << endl;
        cout << "Rating : " << fixed << setprecision(1) << getRating() << "/10  ||  Duration : " << getFormatDuration()  << endl;
        cout << "Genres : " << getGenras() << endl;
        cout << "Plot : " << getPlot() << endl;
        cout << "Reviews : ("<< reviews.size()<<")" << endl;
        int count = 1;
        for (const auto& rev : reviews){
            cout << count++ << ". @" << rev.first << " : " << rev.second << endl;
        }
    }

    void displayAllMovies() const{
        
        cout << "|" << left << setw(5) << getId() << "|"
             << left << setw(50) << getTitle() << "|"
             << left << setw(10) << fixed << setprecision(1) << getRating() << "|"
             << left << setw(15) << getYear() << "|"
             << left << setw(40) << getDirector() << "|"
             << left << setw(10) << getFormatDuration() << "|"
             << left << setw(50) << getGenras() << "|" << endl;
        cout << string(188, '-') << endl;

    }


};
int Movie::nextId = 1; // Initialize static member


class User
{
 protected:
    static int nextId;
    int id;
    string name;
    string username; // must be unique
    string email; // must be unique
    string password;
    string country;
    string role;
    vector<pair<string, int>> watchlists;
 public:
    // Constructor
    User(int i= 0, string n = "", string u = "", string e = "", string p ="", string c = "", string r = "User")
        :id(nextId++) ,name(n), username(u), email(e), password(p), country(c), role(r)  {}

    // Setter methods
    void setId(int i) { id = i; }
    void setName(const string& n) { name = n; }
    void setUsername(const string& u) { username = u; } 
    void setEmail(const string& e) { email = e; }      
    void setCountry(const string& c) { country = c; }       
    void setRole(const string& r) { role = r; }
    void setPassword(const string& p) { password = p; }
    void setWatchlist(const vector<pair<string, int>>& wl) { watchlists = wl; }

    // Getter methods
    int getId() const { return id; }
    string getName() const { return name; }
    string getUsername() const { return username; }
    string getEmail() const { return email; }
    string getCountry() const { return country; }
    string getPassword() const { return password; }
    string getRole() const { return role; }
    vector<pair<string, int>> getWatchlist() const { return watchlists;};
    
    void displayUsers() const {
       
        cout << "|" << left << setw(5) << getId() << "|"
             << left << setw(30) << getName() << "|"
             << left << setw(20) << getUsername() << "|"
             << left << setw(30) << getEmail() << "|"
             << left << setw(15) << getCountry() << "|"
             << left << setw(10) << getRole() << "|" << endl;
        cout << string(110, '-') << endl;

    }
    void displayUserProfile() const {
        cout << right << setw(20) << "User Profile" << endl;
        cout << string(40, '=') << endl;
        cout << setw(15) << "Name " << ": " << getName() << endl;
        cout << setw(15) << "E-meil " << ": " << getEmail() << endl;
        cout << setw(15) << "Country " << ": " << getCountry() << endl;
        cout << setw(15) << "Username " << ": " << getUsername() << endl;
        cout << setw(15) << "Role " << ": " << getRole() << endl;
        cout << string(40, '=') << endl;

    }

 


};

class Admin : public User
{
 
 public:
    
    Admin(int i= 0, string n = "", string u = "", string e = "", string p ="", string c = "")
        : User(i, n, u, e, p, c, "Admin") {}

};

int User::nextId = 1; 



// display menu functions 
void displayloginPanel();
void displayMenu_Admin();
void displayMenu_User();
void displayMenu_Guest();

// All functions related to user profile - starting point
// 1. Create account function
void create_account(vector<User>& user_database);
// 2. User profile functions
void user_profile ( User& u);
void display_user_profile( vector<User>& user_database, string username);
// 3. Load and save user database functions
void save_user_database(const vector<User>& user_database, const string & filename);

void load_user_database(vector<User>& user_database, const string & filename);
// 4. remove user function
void remove_user(vector<User>& user_database);
// 5. display all users function
void display_all_users(const vector<User>& user_database);
// 6. overview function
void overview_of_users(const vector<User>& user_database);
// 7. serach user function
void search_user(const vector<User>& user_database);

// => All functions related to User  - End here 

// ------------------------------------------------------------------
// All functions related to Movie - starting point
// 1. add movie function
void add_movie(vector<Movie>& movie_database);
// 2. save and load movie database functions
void save_movie_database(const vector<Movie>& movie_database, const string & filename);

void load_movie_database(vector<Movie>& movie_database, const string & filename);
// 3. edit movie function
void edit_movie(vector<Movie>& movie_database);
// 4. remove movie function
void remove_movie(vector<Movie>& movie_database);
// 5. search movie function
void search_movie(const vector<Movie>& movie_database);
// 6. display all movies function
void display_all_movie(const vector<Movie>& movie_database);
// 7. sort movies function
void sort_movies(vector<Movie>& movie_database);
// 8. add review function
void add_movie_review(vector<Movie>& movie_database , const string& username);
// 9. give rating function
void give_rating(vector<Movie>& movie_database);
// 10. add to watchlist function
void add_to_watchlist(vector<Movie>& movie_database, vector<User>& user_database, const string& username);
// 11. remove from watchlist function
void remove_from_watchlist(vector<User>& user_database, const string& username);
// 12. overview function of movie
void overview_of_movies(const vector<Movie>& movie_database);

// => All functions related to Movie - End here






int main () {
    cout << string(60, '-') << endl;
    cout << right << setw(30) << "MOVIE WORLD" << endl;
    cout << string(60, '-') << endl;

    vector<User> user ;
    vector<Movie> movie;
    
    load_user_database(user,"user_database.txt");
    load_movie_database(movie,"movie_database.txt");
    int choice = 0; 
    string current_username;
    string current_password;

    while(true){
        displayloginPanel();
        cout << endl;
        cout << "Enter your choice (1-5)   : ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        if (choice == 1)     
        {   
            cout << string(60, '-') << endl;
            cout << right << setw(30) << "ADMIN LOGIN" << endl;
            cout << string(60, '-') << endl;
            
            string role = "Admin";
            cout << endl;
            cout << "Enter username  : ";
            getline (cin, current_username);
            cout << "Enter password  : ";
            getline (cin, current_password);

            cout <<left << setw(15) << "[L]ogin " << "[C]ancel" << endl;
            cout << "Enter your choice  :";
            char c;
            cin  >> c;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            c = tolower(c);

            if (c== 'l')
            {
            bool found = false;
            for ( const auto & u : user ){
                if(u.getUsername() == current_username && u.getPassword() == current_password && u.getRole() == role){
                    found = true;
                    cout << endl;
                    cout << string(60, '-') << endl;
                    cout << "login Successful. Welcome " << u.getName() << "!" << endl;
                    cout << string(60, '-') << endl;
                    cout << endl;
                    displayMenu_Admin();
                    int option;
                    cout << "Enter your choice  :";
                    cin  >> option; 
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    while (true)
                    {
                       if (option == 1)
                       {
                        cout << string(60, '-') << endl;
                        cout << right << setw(15) << "USER PROFILE" << endl;
                        cout << string(60, '-') << endl;
                        display_user_profile(user, current_username);
                        save_user_database(user,"user_database.txt");
                        cout << string(60, '-') << endl;

                       }
                       else if (option ==2)
                       {
                        // Add Movie
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "ADD MOVIE" << endl;
                        cout << string(60, '-') << endl;
                        add_movie(movie);
                        save_movie_database(movie,"movie_database.txt");
                        cout << string(60, '-') << endl;
                       }
                       else if (option ==3)
                       {
                        // Edit Movie
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "EDIT MOVIE" << endl;
                        cout << string(60, '-') << endl;
                        edit_movie(movie);
                        save_movie_database(movie,"movie_database.txt");
                        cout << string(60, '-') << endl;
                       }
                       else if (option ==4)
                       {
                        // Remove Movie
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "REMOVE MOVIE" << endl;
                        cout << string(60, '-') << endl;

                        remove_movie(movie);
                        save_movie_database(movie,"movie_database.txt");
                        cout << string(60, '-') << endl;

                       }
                       else if (option ==5)
                       {
                        // Search Movie to Display
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "SEARCH MOVIE" << endl;
                        cout << string(60, '-') << endl;
                        search_movie(movie);
                        cout << string(60, '-') << endl;
                       }
                       else if (option ==6)
                       {
                        // Display All Movies
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "ALL MOVIES" << endl;
                        cout << string(60, '-') << endl;
                        cout << endl;
                        display_all_movie(movie);
                        

                       }
                       else if (option ==7)
                       {
                        // Sort Movies
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "SORT MOVIES" << endl;
                        cout << string(60, '-') << endl;
                        
                        sort_movies(movie);
                        cout << string(60, '-') << endl;

                       }
                       else if (option ==8)
                       {
                        // Contribution
                        cout << string(60, '-') << endl;
                        cout << right << setw(45) << "CONTRIBUTION" << endl;
                        cout << string(60, '-') << endl;
                        cout << "You can contribute : " << endl;
                        cout << "1. Add Movie Review" << endl;
                        cout << "2. Give Rating" << endl;
                        cout << "Enter your choice  :";
                        int ch;
                        cin >> ch;
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        if (ch == 1)
                        {
                            add_movie_review(movie, current_username);
                            save_movie_database(movie,"movie_database.txt");

                        }
                        else if (ch == 2)
                        {
                            give_rating(movie);
                            save_movie_database(movie,"movie_database.txt");
                        }
                        else{
                            cout << "Invalid choice. Returning to main menu." << endl;
                        }
                        cout << string(60, '-') << endl;


                       }
                       else if (option ==9)
                       {
                        // Add to Watchlist
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "ADD TO WATCHLIST" << endl;
                        cout << string(60, '-') << endl;
                        
                        add_to_watchlist(movie, user, current_username);
                        save_movie_database(movie,"movie_database.txt");
                        save_user_database(user,"user_database.txt");
                        cout << string(60, '-') << endl;
                       }
                       else if (option ==10)
                       {
                        // Remove from Watchlist
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "REMOVE FROM WATCHLIST" << endl;
                        cout << string(60, '-') << endl;
                        remove_from_watchlist(user, current_username);
                        save_user_database(user,"user_database.txt");
                        cout << string(60, '-') << endl;
                       }
                       else if (option ==11)
                       {
                        // Search User
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "SEARCH USER" << endl;
                        cout << string(60, '-') << endl;
                        search_user(user);
                        cout << string(60, '-') << endl;
                       }
                       else if (option ==12)
                       {
                        // DISPLAY USER ALL
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "ALL USERS" << endl;
                        cout << string(60, '-') << endl;
                        display_all_users(user);
                        cout << string(60, '-') << endl;
                        
                       }
                       else if (option == 13)
                       {
                        // REMOVE USER
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "REMOVE USER" << endl;
                        cout << string(60, '-') << endl;
                        remove_user(user);
                        save_user_database(user,"user_database.txt");
                        cout << string(60, '-') << endl;
                       }
                       else if (option ==14)
                       {
                        // OVERVIEW OF USERS
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "OVERVIEW OF USERS" << endl;
                        cout << string(60, '-') << endl;
                        overview_of_users(user);
                        
                        cout << string(60, '-') << endl;
                       }
                       else if (option ==15)
                       {
                        // Overview of movies
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "OVERVIEW OF MOVIES" << endl;
                        cout << string(60, '-') << endl;
                        overview_of_movies(movie);
                        cout << string(60, '-') << endl;
                       }
                       else if (option ==16)
                       {
                        // Exit
                        return 0;
                       }
                       else{
                            cout << "Invalid choice. Please try again with valid choice." << endl;

                       }
                       cout << string(60, '-') << endl;
                       cout << "Admin Menu" << endl;
                       cout << string(60, '-' )<< endl;

                       displayMenu_Admin();
                       cout << "Enter your choice  :";
                       cin  >> option; 
                       cin.ignore(numeric_limits<streamsize>::max(), '\n');
                       
                       
                    }
        






                } // ending of inner 'if' 
               } // ending of 'for'
            } // ending of outer if
            else if (c == 'c')
            {
                break;
            }
            
            

            
        }
        else if (choice == 2) // 2 User
        {   
            cout << string(60, '-') << endl;
            cout << right << setw(30) << "USER LOGIN" << endl;
            cout << string(60, '-') << endl;

            string role = "User";
            cout << endl;
            cout << "Enter username  : ";
            getline (cin, current_username);
            cout << "Enter password  : ";
            getline (cin, current_password);

            cout << setw(15) << "[L]ogin " << "[C]ancel" << endl;
            cout << "Enter your choice (L or C) :";
            char c;
            cin  >> c;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            c = tolower(c);

            if (c== 'l')
            {
            bool found = false;
            for ( const auto & u : user ){
                if(u.getUsername() == current_username && u.getPassword() == current_password && u.getRole() == role){
                    found = true;
                    cout << endl;
                    cout << string(60, '-') << endl;
                    cout << "login Successful. Welcome " << u.getName() << "!" << endl;
                    cout << string(60, '-') << endl;
                    cout << endl;
                    displayMenu_User();
                    int option;
                    cout << "Enter your choice  :";
                    cin  >> option; 
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    while (true)
                    {
                       if (option == 1)
                       {
                        cout << string(60, '-') << endl;
                        cout << right << setw(15) << "USER PROFILE" << endl;
                        cout << string(60, '-') << endl;

                        display_user_profile(user, current_username);
                        save_movie_database(movie,"movie_database.txt");
                        cout << string(60, '-') << endl;
                       }
                       else if (option ==2)
                       {
                        // Search Movie to Display
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "SEARCH MOVIE" << endl;
                        cout << string(60, '-') << endl;

                        search_movie(movie);
                        cout << string(60, '-') << endl;

                       }
                       else if (option ==3)
                       {
                        // Display All Movies
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "ALL USERS" << endl;
                        cout << string(60, '-') << endl;

                        display_all_movie(movie);
                        

                       }
                       else if (option ==4)
                       {
                        // Sort Movies
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "SORT MOVIES" << endl;
                        cout << string(60, '-') << endl;

                        sort_movies(movie);
                        cout << string(60, '-') << endl;
                       }
                       else if (option ==5)
                       {

                        // Contribution
                        cout << string(60, '-') << endl;
                        cout << right << setw(45) << "CONTRIBUTION" << endl;
                        cout << string(60, '-') << endl;

                        
                        cout << "You can contribute : " << endl;
                        cout << "1. Add Movie Review" << endl;
                        cout << "2. Give Rating" << endl;
                        cout << "Enter your choice  :";
                        int ch;
                        cin >> ch;
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        if (ch == 1)
                        {
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "ADD MOVIE REVIEW" << endl;
                        cout << string(60, '-') << endl;
                        add_movie_review(movie, current_username);
                        save_movie_database(movie,"movie_database.txt");
                        cout << string(60, '-') << endl;
                        }
                        else if (ch == 2)
                        {
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "GIVE RATING" << endl;
                        cout << string(60, '-') << endl;
                        give_rating(movie);
                        save_movie_database(movie,"movie_database.txt");
                        cout << string(60, '-') << endl;
                        }
                        else{
                            cout << "Invalid choice. Returning to main menu." << endl;
                        }
                        cout << string(60, '-') << endl;
                       }
                       else if (option ==6)
                       {
                        cout << string(60, '-') << endl;
                        cout << right << setw(30) << "ADD TO WATCHLIST" << endl;
                        cout << string(60, '-') << endl;

                        // Add to Watchlist
                        add_to_watchlist(movie, user, current_username);
                        save_movie_database(movie,"movie_database.txt");
                        save_user_database(user,"user_database.txt");
                        cout << string(60, '-') << endl;
                       }
                       else if (option ==7)
                       {
                        // Exit


                        return 0;
                       }
                       else{

                        cout << "Invalid choice. Please try again with valid choice." << endl;
                            
                       }
                       cout << string(60, '-') << endl;
                       cout << "User Menu" << endl;
                       cout << string(60, '-') << endl;

                       displayMenu_User();
                       cout << "Enter your choice  :";
                       cin  >> option; 
                       cin.ignore(numeric_limits<streamsize>::max(), '\n');
                       
                       
                    }

                } // ending of inner 'if' 
               } // ending of 'for'
            } // ending of outer if
            else if (c == 'c')
            {
                return 0;
            }
            
            

            
        }
        else if (choice == 3) // 3 Guest
        {   
            cout << endl;
            cout << string(60, '-') << endl;
            cout << "Hello! Guest. Welcome to our Movie management System." << endl;
            cout << string(60, '-') << endl;
            cout << endl;

            displayMenu_Guest();
            int option;
            cout << "Enter your choice  :";
            cin  >> option; 
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            while (true)
            {
                if (option == 1)
                {
                // Search Movie to Display
                cout << string(60, '-') << endl;
                cout << right << setw(30) << "SEARCH MOVIE" << endl;
                cout << string(60, '-') << endl;

                search_movie(movie);
                cout << string(60, '-') << endl;

                }
                else if (option ==2)
                {
                // Display All Movies
                cout << string(60, '-') << endl;
                cout << right << setw(30) << "DisPLAY ALL MOVIES" << endl;
                cout << string(60, '-') << endl;

                display_all_movie(movie);
                
                }
                else if (option ==3)
                {
                // Sort Movies
                cout << string(60, '-') << endl;
                cout << right << setw(30) << "SORT MOVIES" << endl;
                cout << string(60, '-') << endl;

                sort_movies(movie);
                cout << string(60, '-') << endl;
                }
                else if (option ==4)
                {
                // Create Account
                cout << string(60, '-') << endl;
                cout << right << setw(30) << "CREATE ACCOUNT" << endl;
                cout << string(60, '-') << endl;

                create_account(user);
                save_user_database(user,"user_database.txt");
                cout << string(60, '-') << endl;
                }
                else if (option ==5)
                {
                // Login
                break;
                }
                else if (option ==6)
                {
                // Exit
                cout << "Exiting the program. Goodbye!" << endl;
                save_user_database(user,"user_database.txt");
                save_movie_database(movie,"movie_database.txt");
                return 0;

                }
                else{
                    cout << "Invalid choice. Please try again with valid choice." << endl;

                }
                cout << string(60, '-') << endl;
                cout << "Guest Menu" << endl;
                cout << string(60, '-') << endl;
                displayMenu_Guest();
                cout << "Enter your choice  :";
                cin  >> option; 
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                
                
            }
        }
        else if (choice == 4) // 4 create account
        {
            cout << string(60, '-') << endl;
            cout << right << setw(30) << "CREATE ACCOUNT" << endl;
            cout << string(60, '-') << endl;

            create_account(user);
            save_user_database(user,"user_database.txt");
            cout << string(60, '-') << endl;

        }
        else if (choice == 5) // 5 exit
        {

            cout << "Exiting the program. Goodbye!" << endl;
            save_user_database(user,"user_database.txt");
            save_movie_database(movie,"movie_database.txt");
            break;
        }
        else 
        {
            cout << "Invalid choice. Please try again with valid choice." << endl;
            continue;
        }
        
        

    }
  

    
   

    

return 0;
    
}


// Display Menu - Starting point

void displayloginPanel(){
    
    cout << endl << endl
         << "         Login Panel" << endl << endl;
    cout << R"(
    1. Enter as Admin
    2. Enter as User
    3. Enter as Guest
           or
    4. Create Account 
    5. Exit)";
}

void displayMenu_Guest(){
    cout << endl
         << "1. Search Movie to Display" << endl
         << "2. Display All Movies" << endl
         << "3. Sort Movies" << endl << endl
         << "If you want to access more features then Login or Create Account."<< endl << endl
         << "4. Create Account" << endl
         << "5. Login " << endl
         << "6. Exit" << endl;
}

void displayMenu_User(){
    cout << endl
         << "1. View Profile" << endl
         << "2. Search Movie to Display" << endl
         << "3. Display All Movies" << endl
         << "4. Sort Movies" << endl
         << "5. Contribution" << endl
         << "6. Add to Watchlist" << endl
         << "7. Exit" << endl;
}

void displayMenu_Admin(){
    cout << endl
         << "1.  View Profile"      << endl
         << "2.  Add Movie "        << endl
         << "3.  Edit Movie "       << endl
         << "4.  Remove Movie "     << endl
         << "5.  Search Movie to Display" << endl
         << "6.  Display All Movies"<< endl
         << "7.  Sort Movies"       << endl
         << "8.  Contribution"      << endl
         << "9.  Add to Watchlist"  << endl
         << "10. remove from Watchlist" << endl
         << "11. Search User to Display" << endl
         << "12. Display All Users" << endl
         << "13. Remove User "      << endl
         << "14. Overview of Users "<< endl
         << "15. Overview of Movies"<< endl
         << "16. Exit"              << endl;
        
        
}



// All functions related to user profile - starting point
// 1. create account function to be added here
bool is_valid_email(const string& email) {
    return email.find('@') != string::npos && email.find('.') != string::npos;
}

void create_account(vector<User>& user_database){
    string name, email, username, pass,cpass, country;
    cout << endl << "Enter Your Full name : ";
    getline (cin, name);
    while (name.empty())
    {
        cout << "Name cannot be empty. Please enter your full name: ";
        getline(cin, name);
    }
    bool exist_email;

    do{
        exist_email = false;
        cout << "Enter your E-mail  : ";
        getline (cin, email);
        while (email.empty() || !is_valid_email(email))
        {
           cout << "Invalid or empty email. Please enter a valid E-mail: ";
           getline(cin, email);
        }
        for (const auto & user : user_database)
        {
            if (user.getEmail()==email)
            {
                cout << "This E-mail already exists. Try a new one." << endl;
                email.clear();
                exist_email = true;
                break;

            }
        }
        

    }while (exist_email);
    
    cout << "Enter your country : ";
    getline (cin, country);
    while (country.empty())
    {
        cout << "Country cannot be empty. Please enter your country: ";
        getline(cin, country);
    }
    bool is_duplicate;
    do
    {
    is_duplicate = false;
    cout << "Enter username : ";
    getline(cin, username);
    while (username.empty())
    {
        cout << "Username cannot be empty. Please enter your username: ";
        getline(cin, username);
    }

    for (const auto& user : user_database)
    {
        if (user.getUsername() == username)
        {
            cout << "This username already exists. Try a new one." << endl;
            username.clear();
            is_duplicate = true;
            break;
        }
        
    }


   } while (is_duplicate);

    
    cout << "Enter password : " ;
    getline (cin, pass);
    while (pass.empty() || pass.length() < 6)
    {
        cout << "Password must be at least 6 characters . Please enter your password: ";
        getline(cin, pass);
    }
    cout << "Confirm password : ";
    getline (cin, cpass);
    while (cpass.empty())
    {
        cout << "Confirm password cannot be empty. Please enter your confirm password: ";
        getline(cin, cpass);
    }
    while (pass != cpass)
    {
        cout << "Confirm password must be same as your set password. Try again" << endl;
        cpass.clear();
        cout << "confirm password : ";
        getline (cin, cpass);
    }

    user_database.emplace_back(0,name,username,email,pass, country);
    cout << "Account added." << endl;
    return;

}
// 2. view and edit profile function to be added here
void user_profile ( User& u){
    
        
        cout << endl;
        cout <<  "           USER PROFILE" << endl;
        cout <<  "          -------------- "<< endl;
        cout << endl;
        cout <<left <<  setw(15) << "Name  " << ": " << u.getName() << endl;
        cout <<left <<  setw(15) << "E-mail " << ": " << u.getEmail() << endl;
        cout <<left <<  setw(15) << "Country  "  << ": "<< u.getCountry() << endl;
        cout <<left <<  setw(15) << "Username  "  << ": " << u.getUsername() << endl << endl;
        cout <<left <<  setw(15) << "Watchlist  "  << ": " << endl;
        int count = 1;
        for(const auto & list : u.getWatchlist()){
            cout << count++ << ". " << list.first << " (" << list.second << ")" << endl;
        }
        
        
        cout << endl << endl;
        cout << left << setw(15) << "[E]dit Profile" << "[B]ack to menu" << endl;
        char choice;
        cout << "Enter your choice : ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>:: max() , '\n');
        choice = tolower(choice);
        string name, email, username, country, pass;
        if (choice == 'e'){
        cout << "What do you want to edit? " << endl;
        cout << "Note : you cant change E-mail and username. you can change :" << endl;
        cout << "1. Name" << endl;
        cout << "2. Country" << endl;
        cout << "3. Password" << endl;
        cout << "4. Cancel Edit" << endl;
       

        cout << "Enter between 1-4 : ";
        int option;
        cin >> option;
        cin.ignore(numeric_limits<streamsize>:: max() , '\n');
        switch (option)
        {
        case 1:
            cout << "Enter new name: ";
            getline (cin, name);
            while (name.empty())
            {
                cout << "Name cannot empty. Please enter name : ";
                getline (cin, name);
            }
            u.setName(name);
            
            break;
        
        case 2:
            cout << "Enter new Country: ";
            getline (cin, country);
            while (country.empty())
            {
                cout << "Country cannot empty. Please enter country : ";
                getline (cin, country);
            }
            u.setCountry(country);
            break;
        
        case 3:
            cout << "Enter new password: ";
            getline (cin, pass);
            while (pass.empty() || pass.length() < 6)
            {
                cout << "Password cannot empty. Please enter password : ";

                getline (cin, pass);
            }
            u.setPassword(pass);
            break;
        
        case 4:
            cout << "Cancel Editing..... "<< endl;

            return;
        
        default:
            cout << "Invalid choice. Exiting edit menu." << endl;
            return;

        }
        cout << "Profile updated successfully." << endl;
        } 
        else if (choice == 'b'){
            cout << "Returning to menu..... "<< endl;


            return;
        }
        cout << string(30, '-') << endl;

    }

void display_user_profile( vector<User>& user_database, string username){
    for ( auto & us : user_database){
        if (us.getUsername() == username)
        {
            user_profile(us);
            break;
        }
        
    }
    return;
}

// 3. Load and save user database functions
void save_user_database(const vector<User>& user_database, const string & filename){
    ofstream outfile(filename);
    if(!outfile){
        cerr << "Error opening file for writing." << endl;
        return;
    }
    for (const auto & user : user_database){
        outfile << user.getId() << endl;
        outfile << user.getName() << endl;
        outfile << user.getUsername() << endl;
        outfile << user.getPassword() << endl;
        outfile << user.getEmail() << endl;
        outfile << user.getCountry() << endl;
        outfile << user.getRole() << endl;
        outfile << user.getWatchlist().size() << endl;
    for (const auto & movie : user.getWatchlist()) {
        outfile << movie.first << endl << movie.second << endl;
    }
        outfile << endl;
    }
    outfile.close();


}

void load_user_database(vector<User>& user_database, const string & filename){
    ifstream infile (filename);
    if (!infile){
        cout << "No existing user database found. Starting with empty database." << endl;
        return;
    }
    user_database.clear();
    string line;
    while (getline(infile, line)){
        User user;
        user.setId(stoi(line));
        getline(infile, line);

        user.setName(line);
        getline(infile, line);

        user.setUsername(line);
        getline (infile, line);
        user.setPassword(line);
        getline (infile, line);

        user.setEmail(line);
        getline (infile, line);
        user.setCountry(line);
        getline (infile, line);
        user.setRole(line);
        getline (infile, line);

        int watchlist_size = stoi(line);
        vector<pair<string, int>> watchlist;
        for (int i = 0; i < watchlist_size; ++i) {
            string movie_title;
            getline(infile, movie_title);
            getline(infile, line);
            int movie_year = stoi(line);
            watchlist.push_back({movie_title, movie_year});
        }
        user.setWatchlist(watchlist);

        // to skip the blank line between users
        getline(infile, line);
        user_database.push_back(user);

    }
    infile.close();

}

// 4. remove user function
void remove_user(vector<User>& user_database){
    int id;
    string username, name;
    
    cout << "How do you want to search user to remove?" << endl;
    cout << "1. By ID" << endl;
    cout << "2. By Username" << endl;
    cout << "3. By Name" << endl;
    cout << "Enter your choice (1-3): ";
    int choice;
    cin  >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    if(choice == 1){
        cout << "Enter the ID of the user to remove: ";
        cin >> id;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        auto it = find_if(user_database.begin(), user_database.end(), [id](const User& u){return u.getId() == id;});
        if(it != user_database.end()){
            cout << "Removing user : " << it->getUsername() << endl;
            user_database.erase(it);
            cout << "User removed successfully." << endl;
            return;

        }
        else{
            cout << "User with ID " << id << " not found." << endl;
            return;
        }
    }
    else if (choice == 2)
    {
        cout << "Enter username to remove : " ;
        getline (cin, username);
        auto it = find_if(user_database.begin(), user_database.end(), [username](const User& u){return u.getUsername() == username;});
        if (it != user_database.end())
        { 
            cout << "Removing user : " << it->getUsername() << endl;
            user_database.erase(it);
            cout << "User removed successfully." << endl;
            return;
        }
        else{

            cout << username << " user is not found. " << endl;
            return;

        }
        
    }
    else if (choice == 3)
    {
        cout << "Enter name to remove : " ;
        getline (cin, name);
        auto it = find_if(user_database.begin(), user_database.end(), [name](const User& u){return u.getName() == name;});
        if (it != user_database.end())
        { 
            cout << "Removing user : " << it->getUsername() << endl;
            user_database.erase(it);
            cout << "User removed successfully." << endl;
            return;
        }
        else{

            cout << name << " user is not found. " << endl;
            return;

        }
        
    }
    else{
        cout << "Invalid choice. Please try again." << endl;
        return;
    }

}

// 5. display all users function
void display_all_users(const vector<User>& user_database){

   
    if (user_database.empty())
    {
        cout << "User database is empty. " << endl;
        return;
    }
    cout << endl;
    cout << string(110, '-') << endl;
    cout << "|" << left << setw(5) << "ID" << "|"
         << left << setw(30) << "Name" << "|"
         << left << setw(20) << "Username" << "|"
         << left << setw(30) << "Email" << "|"
         << left << setw(15) << "Country" << "|"
         << left << setw(10) << "Role" << "|" << endl;
        
    cout << string(110, '-') << endl;
     
    int count = 0;
    for (const auto & it : user_database){

        it.displayUsers();
        count++;


    }
    
    cout << string(60, '-') << endl << endl;
    cout << "Total Users : " << count << endl;
    cout << string(60, '-') << endl;


    
}

// 6. overview of users function
void overview_of_users(const vector<User>& user_database){
    
    cout << endl;
    cout << "        User Statistics " << endl;
    cout  <<"--------------------------------" << endl;
    cout << endl;
    if (user_database.empty())
    {
        cout << "User database is empty. " << endl;
        return;
    }

    int total_users = user_database.size();
    int admin_count = count_if(user_database.begin(), user_database.end(), [](const User& u){ return u.getRole() == "Admin";});
    int user_count = count_if(user_database.begin(), user_database.end(), [](const User& u){ return u.getRole() == "User";});
    cout << "Total Users : " << total_users << endl;
    cout << "Total Admins : " << admin_count << endl;
    cout << "Total Regular Users : " << user_count << endl;
    cout << string(60, '-') << endl;
    cout << "Country-wise User Distribution : " << endl;
    map<string, int> country_count;
    for (const auto & u : user_database){
        country_count[u.getCountry()]++;
    }
    for (const auto & pair : country_count){
        cout << pair.first << " : " << pair.second << endl;
    }
    cout << string(60, '-') << endl;
    cout << "Watchlist-size-wise User Distribution (Except 0 movie in watchlist users) : " << endl;
    map<string, int> watchlist_size_count;
    for (const auto & u : user_database){
        if (u.getWatchlist().empty()){ continue; }
        watchlist_size_count[u.getUsername()] = u.getWatchlist().size();
    }
    for (const auto & pair : watchlist_size_count){
        cout << pair.first << " : " << pair.second << endl;
    }
    cout << string(60, '-') << endl;

    


}

// 7. search user function
void search_user(const vector<User>& user_database){
    cout << "How do you want to search user to display ? " << endl;;
    cout << "1. by ID" << endl;
    cout << "2. by Username" << endl;
    cout << "3. by Name" << endl;
    cout << "Enter your choice (1-3) : ";
    int choice;
    cin >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    if (choice == 1)
    {
        cout << "Enter user ID : " ;
        int id;
        cin >> id;
        while (id<0)
        {
            cout << "Please enter user ID : ";
            cin.clear();
            cin  >> id;
        }
        auto it = find_if(user_database.begin(), user_database.end(), [id](const User& u){ return u.getId() == id;});
        if (it != user_database.end())
        {
            it->displayUserProfile();
            return;
        
        }else{
            cout << id << " user is not found." << endl;
            return;
        }
        
        
    }
    else if (choice == 2)
    {
        cout << "Enter username : " ;
        string username;
        getline (cin, username);
        while (username.empty())
        {
            cout << "Please enter username : ";
            getline (cin, username);
        }
        auto it = find_if(user_database.begin(), user_database.end(), [username](const User& u){ return u.getUsername() == username;});
        if (it != user_database.end())
        {
            it->displayUserProfile();
            return;
        
        }else{
            cout << username << " user is not found." << endl;
            return;
        }
    }
    else if (choice == 3)
    {
        cout << "Enter name : " ;
        string name;
        getline (cin, name);
        while (name.empty())
        {
            cout << "Please enter name : ";
            getline (cin, name);
        }
        auto it = find_if(user_database.begin(), user_database.end(), [name](const User& u){ return u.getName() == name;});
        if (it != user_database.end())
        {
            it->displayUserProfile();
            return;
        
        }else{
            cout << name << " user is not found." << endl;
            return;
        }
    }
    
    
 }

// => All functions related to User  - End here 

// 1. Add movie function
void add_movie(vector<Movie>& movie_database){
    string title, cast, director, plot, genres;
    int duration, year;
    float rating;
    cout << "Enter movie title: ";
    getline(cin, title);
    while (title.empty())
    {
        cout << "Title cannot be empty. Please enter the movie title: ";
        getline(cin, title);
    }   
    cout << "Enter cast (comma-separated): ";
    getline(cin, cast);
    while (cast.empty())
    {
        cout << "Cast cannot be empty. Please enter the cast: ";
        getline(cin, cast);
    }
    cout << "Enter director: ";
    getline(cin, director); 
    while (director.empty())
    {
        cout << "Director cannot be empty. Please enter the director: ";
        getline(cin, director);
    }
    cout << "Enter plot: ";
    getline(cin, plot);
    while (plot.empty())
    {
        cout << "Plot cannot be empty. Please enter the plot: ";
        getline(cin, plot);
    }
    cout << "Enter duration (in minutes): ";
    cin >> duration;
    while (cin.fail() || duration <= 0)
    {
        cin.clear(); // clear the fail state
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard invalid input
        cout << "Invalid duration. Please enter a positive integer for duration: ";
        cin >> duration;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');  
    cout << "Enter rating (0.0 to 10.0): ";
    cin >> rating;
    while (cin.fail() || rating < 0.0 || rating > 10.0)
    {
        cin.clear(); // clear the fail state
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard invalid input
        cout << "Invalid rating. Please enter a rating between 0.0 and 10.0: ";
        cin >> rating;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');  
    cout << "Enter genres (comma-separated): ";
    getline(cin, genres);
    while (genres.empty())
    {
        cout << "Genres cannot be empty. Please enter the genres: ";
        getline(cin, genres);
    }
    cout << "Enter release year: ";
    cin >> year;
    while (cin.fail() || year < 1888 || year > 2100) // considering first film made in 1888
    {
        cin.clear(); // clear the fail state
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard invalid input
        cout << "Invalid year. Please enter a valid release year: ";
        cin >> year;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');  
    // movie_database.emplace_back(0, title, cast, director, plot, duration, rating, genres, year);

    Movie new_movie(0, title, cast, director, plot, duration, genres, year);
    new_movie.setRating(rating);
    movie_database.push_back(new_movie);

    cout << "Movie added successfully." << endl;
    return;

}

// 2. load and save movie database functions

void save_movie_database(const vector<Movie>& movie_database, const string & filename){
    ofstream outfile(filename);
    if(!outfile){
        cerr << "Error opening file for writing." << endl;
        return;
    }
    for (const auto & movie : movie_database){
        outfile << movie.getId() << endl;
        outfile << movie.getTitle() << endl;
        outfile << movie.getCast() << endl;
        outfile << movie.getDirector() << endl;
        outfile << movie.getPlot() << endl;
        outfile << movie.getDuration() << endl;
        outfile << movie.getRating() << endl;
        outfile << movie.getGenras() << endl;
        outfile << movie.getYear() << endl;
        outfile << movie.getReviews().size() << endl;

        for(const auto& rev : movie.getReviews()){
            outfile << rev.first << endl << rev.second << endl;
        }
        outfile << endl; // blank line between movies
    }
    outfile.close();

}

void load_movie_database(vector<Movie>& movie_database, const string & filename){
    ifstream infile (filename);
    if (!infile){
        cout << "No existing movie database found. Starting with empty database." << endl;
        return;
    }
    movie_database.clear();
    string line;
    while (getline(infile, line)){
        Movie movie;
        movie.setId(stoi(line));
        getline(infile, line);
        movie.setTitle(line);
        getline (infile, line);
        movie.setCast(line);
        getline (infile, line);
        movie.setDirector(line);
        getline (infile, line);
        movie.setPlot(line);
        getline (infile, line);
        movie.setDuration(stoi(line));
        getline (infile, line);
        movie.setRating(stof(line));
        getline (infile, line);
        movie.setGenras(line);
        getline (infile, line);
        movie.setYear(stoi(line));
        getline(infile, line);
        int review_count = stoi(line);
        vector<pair<string, string>> reviews;
        for(int i = 0 ; i < review_count ; ++i){
            string username, review;
            getline(infile, username);
            getline(infile, review);
            reviews.push_back({username, review});
        }
        movie.setReviews(reviews);
        // read the blank line

       
        // to skip the blank line between movies
        getline(infile, line);
        movie_database.push_back(movie);

    }
    infile.close();

}

// 3. edit movie function
void edit_movie(vector<Movie>& movie_database){
    int movie_id;
    cout << "Enter the ID of the movie to edit: ";
    cin >> movie_id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');  
    auto it = find_if(movie_database.begin(), movie_database.end(), [movie_id](const Movie& m) { return m.getId() == movie_id; });
    if (it == movie_database.end()) {
        cout << "Movie with ID " << movie_id << " not found." << endl;
        return;
    }
    Movie& movie = *it;
    string title, cast, director, plot, genres;
    int duration, year;
    float rating;
    cout << "Editing movie: " << movie.getTitle() << endl;

    cout << "What do you want to edit?" << endl;
    cout << "1. Title" << endl;
    cout << "2. Cast" << endl;
    cout << "3. Director" << endl;
    cout << "4. Plot" << endl;
    cout << "5. Duration" << endl;
    cout << "6. Rating" << endl;
    cout << "7. Genres" << endl;
    cout << "8. Year" << endl;
    cout << "9. All" << endl;
    cout << "10. Exit" << endl;
    cout << "Enter your choice (1-10): ";
    int choice;
    cin >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');  
    switch (choice) {
        case 1:
            cout << "Enter new title: ";
            getline(cin, title);
            while (title.empty())
            {
                cout << "Title cannot be empty. Please enter the movie title: ";
                getline(cin, title);
            }   
            movie.setTitle(title);
            break;
        case 2:
            cout << "Enter new cast (comma-separated): ";
            getline(cin, cast);
            while (cast.empty())
            {
                cout << "Cast cannot be empty. Please enter the cast: ";
                getline(cin, cast);
            }
            movie.setCast(cast);
            break;
        case 3:
            cout << "Enter new director: ";
            getline(cin, director); 
            while (director.empty())
            {
                cout << "Director cannot be empty. Please enter the director: ";
                getline(cin, director);
            }
            movie.setDirector(director);
            break;
        case 4:
            cout << "Enter new plot: ";
            getline(cin, plot);
            while (plot.empty())
            {
                cout << "Plot cannot be empty. Please enter the plot: ";
                getline(cin, plot);
            }
            movie.setPlot(plot);
            break;
        case 5:
            cout << "Enter new duration (in minutes): ";
            cin >> duration;
            while (cin.fail() || duration <= 0)
            {
                cin.clear(); // clear the fail state
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard invalid input
                cout << "Invalid duration. Please enter a positive integer for duration: ";
                cin >> duration;
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');  
            movie.setDuration(duration);
            break;
        case 6:
            cout << "Enter new rating (0.0 to 10.0): ";
            cin >> rating;
            while (cin.fail() || rating < 0.0 || rating > 10.0)
            {
                cin.clear(); // clear the fail state
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard invalid input
                cout << "Invalid rating. Please enter a rating between 0.0 and 10.0: ";
                cin >> rating;
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');  
            movie.setRating(rating);
            break;
        case 7:
            cout << "Enter new genres (comma-separated): ";
            getline(cin, genres);
            while (genres.empty())
            {
                cout << "Genres cannot be empty. Please enter the genres: ";
                getline(cin, genres);
            }
            movie.setGenras(genres);
            break;
        case 8:
            cout << "Enter new release year: ";
            cin >> year;
            while (cin.fail() || year < 1888 || year > 2100)
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
                cout << "Invalid year. Please enter a valid release year: ";
                cin >> year;
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');  
            movie.setYear(year);
            break;
        case 9:
            cout << "Enter new title: ";
            getline(cin, title);
            while (title.empty())
            {
                cout << "Title cannot be empty. Please enter the movie title: ";
                getline(cin, title);
            }   
            movie.setTitle(title);

            cout << "Enter new cast (comma-separated): ";
            getline(cin, cast);
            while (cast.empty())
            {
                cout << "Cast cannot be empty. Please enter the cast: ";
                getline(cin, cast);
            }
            movie.setCast(cast);

            cout << "Enter new director: ";
            getline(cin, director); 
            while (director.empty())
            {
                cout << "Director cannot be empty. Please enter the director: ";
                getline(cin, director);
            }
            movie.setDirector(director);

            cout << "Enter new plot: ";
            getline(cin, plot);
            while (plot.empty())
            {
                cout << "Plot cannot be empty. Please enter the plot: ";
                getline(cin, plot);
            }
            movie.setPlot(plot);

            cout << "Enter new duration (in minutes): ";
            cin >> duration;
            while (cin.fail() || duration <= 0)
            {
                cin.clear(); 
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
                cout << "Invalid duration. Please enter a positive integer for duration: ";
                cin >> duration;
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');  
            movie.setDuration(duration);

            cout << "Enter new rating (0.0 to 10.0): ";
            cin >> rating;
            while (cin.fail() || rating < 0.0 || rating > 10.0)
            {
                cin.clear(); 
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
                cout << "Invalid rating. Please enter a rating between 0.0 and 10.0: ";
                cin >> rating;
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');  
            movie.setRating(rating);

            cout << "Enter new genres (comma-separated): ";
            getline(cin, genres);
            while (genres.empty())
            {
                cout << "Genres cannot be empty. Please enter the genres: ";
                getline(cin, genres);
            }
            movie.setGenras(genres);
            cout << "Enter new release year: ";
            cin >> year;
            while (cin.fail() || year < 1888 || year > 2100)
            {
                cin.clear(); // clear the fail state
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard invalid input
                cout << "Invalid year. Please enter a valid release year: ";
                cin >> year;
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');  
            movie.setYear(year);
            break;
        case 10:
            cout << "Exiting edit menu." << endl;   
            return;
        default:
            cout << "Invalid choice. Exiting edit menu." << endl;   
            return;
    }
    cout << "Movie updated successfully." << endl;
    return;
}

// 4. remove movie function
void remove_movie(vector<Movie>& movie_database){
    int movie_id;
    string movie_title;
    cout << "How do you want to search movie to remove?" << endl;
    cout << "1. By ID" << endl;
    cout << "2. By Title" << endl;
    cout << "Enter your choice (1 or 2): ";
    int choice;
    cin  >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    if(choice == 1){
        cout << "Enter the ID of the movie to remove: ";
        cin >> movie_id;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        auto it = find_if(movie_database.begin(), movie_database.end(), [movie_id](const Movie& m){return m.getId() == movie_id;});
        if(it != movie_database.end()){
            cout << "Removing movie : " << it->getTitle() << endl;
            movie_database.erase(it);
            cout << "Movie removed successfully." << endl;
            return;

        }
        else{
            cout << "Movie with ID " << movie_id << " not found." << endl;
            return;
        }


    }
    else if (choice == 2)
    {
        cout << "Enter movie title to remove : " ;
        getline (cin, movie_title);
        auto it = find_if(movie_database.begin(), movie_database.end(), [movie_title](const Movie& m){return m.getTitle() == movie_title;});
        if (it != movie_database.end())
        { 
            cout << "Removing movie : " << it->getTitle() << endl;
            movie_database.erase(it);
            cout << "Movie removed successfully." << endl;
            return;
        }
        else{

            cout << movie_title << " movie is not found. " << endl;
            return;

        }
        
    }
    else{
        cout << "Invalid choice. Please try again." << endl;
        return;
    }
    


 }

// 5. search movie function
void search_movie(const vector<Movie>& movie_database){
    cout << "How do you want to search movie to display ? " << endl;;
    cout << "1. by ID" << endl;
    cout << "2. by Title" << endl;
    cout << "Enter your choice (1 or 2) : ";
    int choice;
    cin >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    if (choice == 1)
    {
        cout << "Enter movie ID : " ;
        int id;
        cin >> id;
        while (id<0)
        {
            cout << "Please enter movie ID : ";
            cin.clear();
            cin  >> id;
        }
        auto it = find_if(movie_database.begin(), movie_database.end(), [id](const Movie& m){ return m.getId() == id;});
        if (it != movie_database.end())
        {
            it->displayMovie();
            return;
        
        }else{
            cout << id << " movie is not found." << endl;
            return;
        }
        
        
    }
    else if (choice == 2)
    {
        cout << "Enter movie title : " ;
        string title;
        getline (cin, title);
        while (title.empty())
        {
            cout << "Please enter movie title : ";
            getline (cin, title);
        }
        auto it = find_if(movie_database.begin(), movie_database.end(), [title](const Movie& m){ return m.getTitle() == title;});
        if (it != movie_database.end())
        {
            it->displayMovie();
            return;
        
        }else{
            cout << title << " movie is not found." << endl;
            return;
        }
    }
    
    
 }

// 6. display all movies function
void display_all_movie(const vector<Movie>& movie_database){
    if (movie_database.empty())
    {
        cout << "Movie database is emply. " << endl;
        return;
    }
    cout << endl;
    cout << string(188, '-') << endl;
    cout << "|" << left << setw(5) << "ID" << "|"
         << left << setw(50) << "Title" << "|"
         << left << setw(10) << "Rating" << "|"
         << left << setw(15) << "Year" << "|"
         << left << setw(40) << "Director" << "|"
         << left << setw(10) << "Duration" << "|"
         << left << setw(50) << "Genres" << "|" << endl;
    cout << string(188, '-') << endl;

    for (const auto & it : movie_database){

        it.displayAllMovies();

    }

    
}

// 7. sort movies function
void sort_movies(vector<Movie>& movie_database){
    cout << "Sort movies by : " << endl;
    cout << "1. Title (A-Z)" << endl;
    cout << "2. Title (Z-A)" << endl;
    cout << "3. Rating (High to Low)" << endl;
    cout << "4. Rating (Low to High)" << endl;
    cout << "5. Year (New to Old)" << endl;
    cout << "6. Year (Old to New)" << endl;
    cout << "7. Duration (Long to Short)" << endl;
    cout << "8. Duration (Short to Long)" << endl;
    cout << "9. Recently added" << endl;
    cout << "10. Oldest added" << endl;
    cout << "11. Exit" << endl;
    cout << "Enter your choice (1-11) : ";
    int choice;
    cin >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    switch (choice)
    {
        case 1:
            sort(movie_database.begin(), movie_database.end(), [](const Movie& a, const Movie& b){ return a.getTitle() < b.getTitle();});
            cout << right<<setw(90)  << "Movies sorted by Title (A-Z)." << endl;
            cout << string(120, '-') << endl;
            cout << endl;
            display_all_movie(movie_database);
            break;
        case 2:
            sort(movie_database.begin(),movie_database.end(),[](const Movie& a, const Movie& b){return a.getTitle() < b.getTitle();});
            cout << right<<setw(90)  << "Movie sorted by Title (Z-A)." << endl;
            cout << string(120, '-') << endl;
            cout << endl;
            display_all_movie(movie_database);
            break;
        case 3:
            sort(movie_database.begin(),movie_database.end(),[](const Movie& a, const Movie& b){return a.getRating() > b.getRating();});
            cout << right<<setw(90)  << "Movie sorted by Rating (High to Low)." << endl;
            cout << string(120, '-') << endl;
            cout << endl;
            display_all_movie(movie_database);
            break;
        case 4:
            sort(movie_database.begin(),movie_database.end(),[](const Movie& a, const Movie& b){return a.getRating() < b.getRating();});
            cout << right<<setw(90)  << "Movie sorted by Rating (Low to High)." << endl;
            cout << string(120, '-') << endl;
            cout << endl;
            display_all_movie(movie_database);
            break;
        case 5:
            sort(movie_database.begin(),movie_database.end(),[](const Movie& a, const Movie& b){return a.getYear() > b.getYear();});
            cout << right<<setw(90)  << "Movie sorted by Year (New to Old)." << endl;
            cout << string(120, '-') << endl;
            cout << endl;
            display_all_movie(movie_database);
            break;
        case 6:
            sort(movie_database.begin(),movie_database.end(),[](const Movie& a, const Movie& b){return a.getYear() < b.getYear();});
            cout << right<<setw(90)  << "Movie sorted by Year (Old to New)." << endl;
            cout << string(120, '-') << endl;
            cout << endl;
            display_all_movie(movie_database);
            break;
        case 7:
            sort(movie_database.begin(),movie_database.end(),[](const Movie& a, const Movie& b){return a.getDuration() > b.getDuration();});
            cout << right<<setw(90)  << "Movie sorted by Duration (Long to Short)." << endl;
            cout << string(120, '-') << endl;
            cout << endl;
            display_all_movie(movie_database);
            break;
        case 8:
            sort(movie_database.begin(),movie_database.end(),[](const Movie& a, const Movie& b){return a.getDuration() < b.getDuration();});
            cout << right<<setw(90)  << "Movie sorted by Duration (Short to Long)." << endl;
            cout << string(120, '-') << endl;
            cout << endl;
            display_all_movie(movie_database);
            break;
        case 9:
            sort(movie_database.begin(),movie_database.end(),[](const Movie& a, const Movie& b){return a.getId() > b.getId();});
            cout << right<<setw(90)  << "Movie sorted by Recently added." << endl;
            cout << string(120, '-') << endl;
            display_all_movie(movie_database);
            break;
        case 10:
            sort(movie_database.begin(),movie_database.end(),[](const Movie& a, const Movie& b){return a.getId() < b.getId();});
            cout << right<<setw(90) <<  "Movie sorted by Oldest added." << endl;
            cout << string(120, '-') << endl;
            cout << endl;
            display_all_movie(movie_database);

            break;
        case 11:
            cout << "Exiting sort menu." << endl;

            return;
        default:
            cout << "Invalid choice. Exiting sort menu." << endl;
            return;

}

}

// 8. add review function
void add_movie_review(vector<Movie>& movie_database , const string& username){
    cout << "Search movie to review : " << endl;
    cout << "1. By Title" << endl;
    cout << "2. By ID" << endl;
    cout << "3. Exit" << endl;
    cout << "Enter your choice (1-3) : ";
    int choice, ID;
    string title;
    cin  >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    switch (choice)
    {
    case 1: {
        // Title
        cout << "Enter Movie title to review : " ;
        getline( cin, title);
        while (title.empty())
        {
            cout << "Title cannot be empty. " << endl;
            cout << "Please Enter Title  : " ;
            getline( cin, title);
        }
        auto it = find_if(movie_database.begin(), movie_database.end(),[title](const Movie& m){ return m.getTitle() == title;});
        if (it != movie_database.end())
        {
            cout << "Enter your review : " ;
            string review;
            getline(cin, review);
            it->setReviews(username, review);
            cout << "Review Added!" << endl;
        }else{
            cout << "Movie not found." << endl;
        }
        break;
    }
    
    case 2: {
        // ID
        cout << "Enter Movie ID to review : " ;
        cin  >> ID;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        while (ID < 0)
        {
            cout << "Invalid ID.  " << endl;
            cout << "Please Enter ID  : " ;
            cin.clear();
            cin >> ID;
            
        }
        auto it = find_if(movie_database.begin(), movie_database.end(),[ID](const Movie& m){ return m.getId() == ID;});
        if (it != movie_database.end())
        {
            cout << "Enter your review : " ;
            string review;
            getline(cin, review);
            it->setReviews(username, review);
            cout << "Review Added!" << endl;
        }else{
            cout << "Movie not found." << endl;


        }
        break;
    }
    case 3: // exit
        cout << "Exiting review menu. " << endl;
        return;
    
    default: {
        cout << "Invalid choice. Exiting review menu." << endl;
        break;
    }
    }
}

// 9. give rating function
void give_rating(vector<Movie>& movie_database){
    cout << "Search movie to review : " << endl;
    cout << "1. By Title" << endl;
    cout << "2. By ID" << endl;
    cout << "3. Exit" << endl;
    cout << "Enter your choice (1-3) : ";
    int choice, ID;
    string title;
    cin  >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    switch (choice)
    {
    case 1: {
        cout << "Enter Movie title to rating : " ;
        getline (cin, title);
        while (title.empty())
        {
            cout << "Title cannot be empty. Please Enter title: ";
            getline (cin, title);
        }
        auto it = find_if(movie_database.begin(), movie_database.end(), [title](const Movie& m){ return m.getTitle()== title;});
        if (it != movie_database.end())
        {
            cout << "Enter rating (0.0 to 10.0): ";
            float rating;
            cin >> rating; 
            while (cin.fail() || rating < 0.0 || rating > 10.0)
            {
                cin.clear(); // clear the fail state
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard invalid input
                cout << "Invalid rating. Please enter a rating between 0.0 and 10.0: ";
                cin >> rating;
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            it->setRating(rating);
            cout << "Rating Added!" << endl;
        }else{
            cout << "Movie not found." << endl;
        }
        break;
    }
    case 2: {
        cout << "Enter Movie ID to rating : " ;
        cin  >> ID;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        while (ID < 0)
        {
            cout << "Invalid ID.  " << endl;
            cout << "Please Enter ID  : " ;
            cin.clear();
            cin >> ID;
        }
        auto it = find_if(movie_database.begin(), movie_database.end(),[ID](const Movie& m){ return m.getId() == ID;});
        if (it != movie_database.end())
        {
            cout << "Enter rating (0.0 to 10.0): ";
            float rating;
            cin >> rating; 
            while (cin.fail() || rating < 0.0 || rating > 10.0)
            {
                cin.clear(); // clear the fail state
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard invalid input
                cout << "Invalid rating. Please enter a rating between 0.0 and 10.0: ";
                cin >> rating;
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            it->setRating(rating);
            cout << "Rating Added!" << endl;
        }
        else{
            cout << "Movie not found." << endl;
        }
        break;
    }
    case 3: {
        cout << "Exiting rating menu. " << endl;
        return;
    }
    default: {
        cout << "Invalid choice." << endl;
        break;
    }
    }
    
}

// 10. add to watchlist function
void add_to_watchlist(vector<Movie>& movie_database, vector<User>& user_database, const string& username){
    cout << "Search movie to add to watchlist : " << endl;
    cout << "1. By Title" << endl;
    cout << "2. By ID" << endl;
    cout << "3. Exit" << endl;
    cout << "Enter your choice (1-3) : ";
    int choice, ID;
    string title;
    cin  >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    switch (choice)
    {
    case 1: {
        // Title
        cout << "Enter Movie title to add to watchlist : " ;
        getline( cin, title);
        while (title.empty())
        {
            cout << "Title cannot be empty. " << endl;
            cout << "Please Enter Title  : " ;
            getline( cin, title);
        }
        {
        auto it = find_if(movie_database.begin(), movie_database.end(),[title](const Movie& m){ return m.getTitle() == title;});
        if (it != movie_database.end())
        {
            auto user_it = find_if(user_database.begin(), user_database.end(), [username](const User& u){ return u.getUsername() == username;});
            if (user_it != user_database.end())
            {
                auto wl = user_it->getWatchlist();
                wl.push_back({it->getTitle(), it->getYear()});
                user_it->setWatchlist(wl);
                cout << "Movie added to watchlist!" << endl;

            }else{
                cout << "User not found." << endl;
            }
            
        }else{
            cout << "Movie not found." << endl;
        }
        }
        
        
        break;
    }
    
    case 2: {
        // ID
        cout << "Enter Movie ID to add to watchlist : " ;
        cin  >> ID;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        while (ID < 0)
        {
            cout << "Invalid ID.  " << endl;
            cout << "Please Enter ID  : " ;
            cin.clear();
            cin >> ID;
            
        }
        {
        auto it = find_if(movie_database.begin(), movie_database.end(),[ID](const Movie& m){ return m.getId() == ID;});
        if (it != movie_database.end())
        {
            auto user_it = find_if(user_database.begin(), user_database.end(), [username](const User& u){ return u.getUsername() == username;});
            if (user_it != user_database.end())
            {
                auto wl = user_it->getWatchlist();
                wl.push_back({it->getTitle(), it->getYear()});
                user_it->setWatchlist(wl);

                cout << "Movie added to watchlist!" << endl;
            }else{
                cout << "User not found." << endl;
            }
        }else{
            cout << "Movie not found." << endl;
        }
        }   
        break;
    }
    case 3: // exit
        cout << "Exiting watchlist menu. " << endl;
        return;

    default: {
        cout << "Invalid choice. Returning to main menu." << endl;
        break;
    }
    }
}  

// 11. remove from watchlist function
void remove_from_watchlist(vector<User>& user_database, const string& username){
    
    auto user_it = find_if(user_database.begin(), user_database.end(),[username](const User& u){return u.getUsername()== username;});
    if (user_it == user_database.end())
    {
        cout << "User not found." << endl;
        return;
    }
    auto wl = user_it->getWatchlist();
    if (wl.empty())
    {
        cout << "Your watchlist is empty. " << endl;
        return;
    }
    cout << "Your Watchlist :" << endl;
    for (size_t i = 0; i < wl.size(); ++i)
    {
        cout << i + 1 << ". " << wl[i].first << "("<< wl[i].second << ")" << endl;
    }
    cout << "Enter the number of the movie to remove from watchlist : ";
    int choice;
    cin  >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    if (choice<1 ||choice > static_cast<int>(wl.size()))
    {
        cout << "Invalid choice. " << endl;
        return;
    }
    wl.erase(wl.begin()+choice-1);
    user_it->setWatchlist(wl);
    cout << "Movie removed from watchlist." << endl;
    
    
    
}

// 12. overview function of movie
void overview_of_movies(const vector<Movie>& movie_database){
    cout << endl;
    if (movie_database.empty())
    {
        cout << "Movie database is empty. " << endl;
        return;
    }

    int total_movies = movie_database.size();
    double avg_rating = 0.0;
    if (total_movies > 0)
    {
        avg_rating = accumulate(movie_database.begin(), movie_database.end(), 0.0, [](double sum, const Movie& m){ return sum + m.getRating();}) / total_movies;
    }
    map<int, int> year_count;
    for (const auto & m : movie_database){
        year_count[m.getYear()]++;
    }
    int oldest_year = min_element(movie_database.begin(), movie_database.end(), [](const Movie& a, const Movie& b){ return a.getYear() < b.getYear();})->getYear();
    int newest_year = max_element(movie_database.begin(), movie_database.end(), [](const Movie& a, const Movie& b){ return a.getYear() < b.getYear();})->getYear();
    cout << "       Movie Statistics " << endl;
    cout  <<"--------------------------------" << endl;
    cout << endl;
    cout << "Total Movies : " << total_movies << endl;
    cout << "year-wise Movie Distribution : " << endl;
    map<int, int> year_distribution; // year and its count
    for (const auto & m : movie_database){
        year_distribution[m.getYear()]++;
    }
    for (const auto & pair : year_distribution){
        cout << pair.first << " : " << pair.second << endl;
    }
    cout << string(60, '-') << endl;
    cout << "Rating-count-wise Movie Distribution (only count if movie got 2 rating at least): " << endl;
    map<string, int> rating_count; // title of movie and its rating
    for (const auto & m : movie_database){
        if (m.getRating() >= 2.0){ // considering only movies with at least 2 ratings
            rating_count[m.getTitle()] = static_cast<int>(m.getRating());
        }
    }
    for (const auto & pair : rating_count){
        cout << pair.first << " : " << pair.second << endl;
    }
    cout << "Total Rating of all movies : " << accumulate(movie_database.begin(), movie_database.end(), 0.0, [](double sum, const Movie& m){ return sum + m.getRating();}) << endl;
    cout << "Average Rating of all movies : " << fixed << setprecision(2) << avg_rating << endl;
    

    


    cout << string(60, '-') << endl;
    cout << "Genre-wise Movie Distribution : " << endl;
    map<string, int> genre_count;
    for (const auto & m : movie_database){
        string genres = m.getGenras();
        stringstream ss(genres);
        string genre;
        while (getline(ss, genre, ',')){
            genre_count[genre]++;
        }
    }
    for (const auto & pair : genre_count){
        cout << pair.first << " : " << pair.second << endl;
    }
    cout << string(60, '-') << endl;
    cout << "Casting-wise Movie Distribution : " << endl;
    map<string, int> casting_count;
    for (const auto & m : movie_database){
        string castings = m.getCast();
        stringstream ss(castings);
        string casting;
        while (getline(ss, casting, ',')){
            casting_count[casting]++;
        }
    }
    for (const auto & pair : casting_count){
        cout << pair.first << " : " << pair.second << endl;
    }
    cout << string(60, '-') << endl;
    cout << "director-wise Movie Distribution : " << endl;
    map<string , int> director_count;
    for (const auto& m : movie_database){
        string directors = m.getDirector();
        stringstream ss(directors);
        string director;
        while (getline(ss, director, ','))
        {
           director_count[director]++;
        }
    }
    for (const auto & pair : director_count){
        cout << pair.first << " : " << pair.second << endl;
    }
    cout << string(60, '-') << endl;
    cout << "review-count-wise Movie Distribution (except no reviews movies) :  " << endl;
    map<string, int> review_count; // title of movie and its review count
    for (const auto & m : movie_database){
        if (m.getReviews().empty()){ continue; }
        review_count[m.getTitle()] = m.getReviews().size();
        
    }
    for (const auto & pair : review_count){
        cout << pair.first << " : " << pair.second << endl;
    }
    cout << string(60, '-') << endl;
}


















































































