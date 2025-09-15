#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <vector>
#include <unistd.h> 
using namespace std;

#define RESET          "\033[0m"
#define RED            "\033[31m"
#define GREEN          "\033[32m"
#define YELLOW         "\033[33m"
#define BLUE           "\033[34m"
#define MAGENTA        "\033[35m"
#define CYAN           "\033[36m"
#define WHITE          "\033[37m"
#define BOLD           "\033[1m"
#define BRIGHT_BLACK   "\033[90m"
#define BRIGHT_RED     "\033[91m"
#define BRIGHT_GREEN   "\033[92m"
#define BRIGHT_WHITE   "\033[97m"
#define GREEN          "\033[32m"
#define RESET          "\033[0m"
const string colors[] = {
    "\033[31m", // Red
    "\033[32m", // Green
    "\033[33m", // Yellow
    "\033[34m", // Blue
    "\033[35m", // Magenta
    "\033[36m", // Cyan
    "\033[91m", // Bright Red
    "\033[92m", // Bright Green
    "\033[93m", // Bright Yellow
    "\033[94m", // Bright Blue
    "\033[95m", // Bright Magenta
    "\033[96m"  // Bright Cyan
};
#pragma execution_character_set("utf-8")

void Room();
void Booking();
void UpdateDatelinebooking();
void UpdateRoom();
void UpdateInfoBed();
void GuestInfo();
void DeleteInfo();
int main (){
    int number;
    cout <<GREEN<< R"(
        _H_              _H_               _H_                  o88o.           
      .=|_|===========v==|_|============v==|_|===========.    (8%8898),         ======== Members =========
     /                |                 |                 \ ,(8888%8688)        | [1] Morn Chanthoung    |
    /_________________|_________________|__________________(898%88688HJW)       | [2] Pring Rady         |
    |=|_|_|_|  =|_|_|=|X|)^^^(|X|=|/ \|=||_|_|_|=| ||_|_|=|`(86888%8%9b)        | [3] Nak Mouyheng       |
    |=|_|_|_|== |_|_|=|X|\___/|X|=||_||=||_____|=|_||_|_|=|___(88%%8888)        | [4] Pring Sethamony    |
    |=_________= ,-. =|""""""""""="""""=|=_________== == =|_______\//`'         | [5] Pheak Sotheara     |
    |=|__|__|_| //O\\=|X|"""""|X|=//"\\=|=|_|_|_|_| .---.=|.=====.||            | [6] Mi Lyheng          |
    |=|__|__|_|=|| ||=|X|_____|X|=|| ||=|=|_______|=||"||=||=====|||            ==========================
    |___d%8b____||_||_|=_________=||_||_|__d8%o%8b_=|j_j|=|j==o==j|\---                   __||__

                      -= CREAT BY GROUP 10 =-
)"<< RESET <<endl;

    while (true){
    cout <<BOLD<< "\t\t==================================="   << endl;
    cout << "\t\t===== Welcome To 7 Star Hotel ====="         <<endl;
    cout << "\t\t==================================="         <<RESET<< endl<<endl;
    cout << BOLD<<GREEN<<"--------------------------- Program Options ----------------------------\n"   << RESET;
    cout << GREEN  <<"|[1] Room availability                                                 |"         << RESET << endl;
    cout << CYAN   <<"|[2] Booking                                                           |"        << RESET << endl;
    cout << YELLOW <<"|[3] Update Dateline booking                                           |"         << RESET << endl;
    cout << RED    <<"|[4] Change Room                                                       |"         << RESET << endl;
    cout << WHITE  <<"|[5] Update guest Bed                                                  |"         << RESET << endl;
    cout << BLUE   <<"|[6] Guest Information                                                 |"         << RESET << endl;
    cout << MAGENTA<<"|[7] Delete guest information                                          |"         << RESET << endl;
    cout << RED    <<"|[8] Exit                                                              |"         << RESET << endl;
    cout << BOLD<<GREEN"------------------------------------------------------------------------\n"     << RESET;
    cout << "Enter your option: ";
    cin >> number;
   
    switch (number)
    {
    case 1:
        Room();
        break;
    case 2:
        Booking();
        break;
    case 3:
        UpdateDatelinebooking();
        break;
    case 4:
        UpdateRoom();
        break;
    case 5:
        UpdateInfoBed();
        break;
    case 6:
        GuestInfo();
        break;
    case 7:
        DeleteInfo();
        break;
    case 8:
        cout << "\n";
        cout << "You are exited sucessfully! \n\n" << endl;
        return 0;
    default:
        cout << "Invalid option. Please try again." << endl;
        continue;
    }
}
return 0;
}

void Room(){
    cout << "1. Single Bed ($15,000/day)" << endl;
    cout << "2. Double Bed ($20,000/day)"<< endl << endl;
};
void Booking(){
    ofstream filereport("guestdata.csv");
    int Id,numbers,ciday,ciyear,cuday,cuyear,room;
    string Name,Bed,cimonth,cumonth,Ph_num;
    cout << "Enter Number of Guest: ";
    cin  >> numbers;
    for (int i = 0; i < numbers; i++){
    
    // Make the line change color every time loop 
    static size_t idx = 0;                                 
    const size_t n = sizeof(colors) / sizeof(colors[0]);
    cout << colors[idx % n] << "-------------------------------------------------------------------------\n" << RESET;
    idx++;

    cout << "Enter Guest ID: ";
    cin  >> Id;
    cout << "Enter Name: ";
    cin  >> Name;
    cout << "Enter Phone Number: "; 
    cin  >> Ph_num;
    cout << "Enter Room Number (1, 2, 3, 4, 5, 6, 7, 8, 9, 10): ";
    cin  >> room;
    cout << "Bed Type (Single/Double): ";
    cin  >> Bed;
    cout << "Check-in (day month year): ";
    cin  >> ciday
         >> cimonth
         >> ciyear;
    cout << "Check-out (day month year): ";
    cin  >> cuday
         >> cumonth
         >> cuyear;
    cout << "\n";
    filereport 
    << Id     <<","
    << Name   <<","
    << Ph_num <<","
    << room   <<","
    << Bed    <<","
    << ciday  <<","
    << cimonth<<","
    << ciyear <<","
    << cuday  <<","
    << cumonth<<","
    << cuyear << endl;
    }
    filereport.close();
};
void UpdateDatelinebooking(){
  
    ifstream fin ("guestdata.csv");

   
    ofstream fout ("reportcardnew.csv");
    int idnum,id2,count = 0;
    char Day;
    int index,day;
    string line,word;
    vector<string> row;

    
    cout <<"Enter ID number of the record to be update: ";
    cin  >> idnum;
    cout <<"Type [I] For Check-in or [O] for check-out: ";
    cin  >>Day;
    
    if      (Day == 'O' || Day == 'o')
            index = 8;
    else if (Day == 'I' || Day == 'i')
            index = 5;
    else {
            cout <<"Wrong choice.\n";
    }

    cout << "Enter new day: ";
    cin  >> day;
    cout << endl;
    cout <<"Update processing..."<< endl;
    sleep(4);
    cout << "\n";
    cout << "Update successfully." <<endl;
    cout << "\n";

    while (getline(fin,line)){
        row.clear();

        stringstream s(line);

        while (getline(s,word,',')){
            row.push_back(word);
        }

        id2 = stoi(row[0]);
        int row_size = row.size();

        if (id2 == idnum){
            count = 1;
            row[index] = to_string(day);
        }

        for (size_t i = 0; i < row_size - 1 ; i++){
            fout << row[i] <<",";
        }

        fout <<row[row_size - 1]<<"\n";
    }

    if (count == 0)
    cout <<"Record not found \n";
    
    fin.close();
    fout.close();

    remove("guestdata.csv");
    rename("reportcardnew.csv","guestdata.csv");
};

void UpdateRoom(){
  
    ifstream fin ("guestdata.csv");

   
    ofstream fout ("reportcardnew.csv");
    int idnum,id2,count = 0;
    char Room;
    int index,room;
    string line,word;
    vector<string> row;

    
    cout <<"Enter ID number of the record to be update: ";
    cin  >> idnum;
    cout <<"Enter (R) for change room: ";
    cin  >>Room;
    
    if    (Room == 'R' || Room == 'r')
            index = 3;
    else {
            cout <<"Wrong choice.\n";
    }

    cout << "Enter new room: ";
    cin  >> room;
    cout << endl;
    cout <<"Update processing..."<< endl;
    sleep(4);
    cout << "\n";
    cout << "Update successfully." <<endl;
    cout << "\n";

    while (getline(fin,line)){
        row.clear();

        stringstream s(line);

        while (getline(s,word,',')){
            row.push_back(word);
        }

        id2 = stoi(row[0]);
        int row_size = row.size();

        if (id2 == idnum){
            count = 1;
            row[index] = to_string(room);
        }

        for (size_t i = 0; i < row_size - 1 ; i++){
            fout << row[i] <<",";
        }

        fout <<row[row_size - 1]<<"\n";
    }

    if (count == 0)
    cout <<"Record not found \n";
    
    fin.close();
    fout.close();

    remove("guestdata.csv");
    rename("reportcardnew.csv","guestdata.csv");
};

void UpdateInfoBed() {
    ifstream fin("guestdata.csv");
    ofstream fout("guestdata_new.csv");

    int idnum, id2, count = 0;
    string line, word;
    vector<string> row;

    cout << "Enter the guest ID to update: ";
    cin >> idnum;

    cout << "Enter new bed choice (Single/Double): ";
    string newBed;
    cin >> newBed;
    cout << endl;
    cout << "Update processing..."<< endl;
    sleep(4);

    while (getline(fin, line)) {
        row.clear();
        stringstream s(line);

        while (getline(s, word, ',')) {
            row.push_back(word);
        }

        if (row.size() < 10) {
            fout << line << "\n"; 
            continue;
        }

        id2 = stoi(row[0]);

        if (id2 == idnum) {
            count = 1;
            row[4] = newBed;
        }

        for (size_t i = 0; i < row.size() - 1; i++) {
            fout << row[i] << ",";
        }
        fout << row.back() << "\n";
    }

    fin.close();
    fout.close();

    remove("guestdata.csv");
    rename("guestdata_new.csv", "guestdata.csv");

    if (count == 1) {
        cout << endl;
        cout << "Guest information updated successfully.\n\n";
    } else {
        cout << "Record not found.\n";
    }
};
void GuestInfo(){
        ifstream filereport("guestdata.csv");

    int idnum, id2, count = 0;
    cout << "Enter the id number of the student to display details: ";
    cin  >> idnum;

    vector<string> row;
    string line, word;

    while (getline(filereport, line)) {
        row.clear();

        stringstream s(line);
        while (getline(s, word, ',')) { 
            row.push_back(word);
        }

        if (row.size() < 6) continue; 

        id2 = stoi(row[0]);
        if (id2 == idnum) {
            count = 1;
            cout << BOLD << GREEN <<R"(
                      +===================+
                      | Guest information |
                      +===================+)"<<RESET << endl;
            cout << GREEN<<         "[+] ID: "<< row[0]             <<RESET << endl;
            cout << CYAN <<         "[+] Name: "<< row[1]           <<RESET << endl;
            cout << YELLOW<<        "[+] Phone number: "<< row[2]   <<RESET << endl;
            cout << RED<<         "[+] Room number: " << row[3]   <<RESET << endl;
            cout << WHITE<<         "[+] Bed: " << row[4]           <<RESET << endl;
            cout << BLUE<<          "[+] Check-in day: "<<row[5]    <<RESET << endl;
            cout << MAGENTA<<       "[+] month: " << row[6]         <<RESET << endl;
            cout << RED<<           "[+] year: " << row[7]          <<RESET << endl;
            cout << BRIGHT_WHITE<<  "[+] Check-out day: "<<row[8]   <<RESET << endl;
            cout << BRIGHT_GREEN<<  "[+] month: " << row[9]         <<RESET << endl;
            cout << BRIGHT_RED<<    "[+] year: " << row[10]         <<RESET << endl<<endl;
            break;
        }
    }

    if (count == 0)
        cout << "Record not found\n";

    filereport.close();
};
void DeleteInfo(){

    ifstream fin("guestdata.csv");

    ofstream fout("guestdatanew.csv");

    int idnum,id2,count = 0;
    string line;
    vector<string> row;

    cout<<"Enter the guest id of the record to be deleted: ";
    cin >>idnum;

    while (getline(fin,line)){
        row.clear();
        stringstream s(line);

        string word;
        while(getline(s,word,',')){
            row.push_back(word);
        }

        id2 = stoi(row[0]);

        if ( id2 != idnum){
            for (size_t i = 0; i < row.size() - 1; i++){
                fout <<row[i]<<",";
            }
             fout <<row.back()<<"\n";
        }
        else {
            count = 1;
        }
    }

    cout << "\n";
    cout << "Delete Proccessing...\n";
    sleep(4);

    if (count == 1){
        cout <<"\nRecord deleted successfully.\n\n";
    }
    else {
        cout <<"Record not found \n\n";
    }

    fin.close();
    fout.close();

    remove("guestdata.csv");
    rename("guestdatanew.csv","guestdata.csv");
};