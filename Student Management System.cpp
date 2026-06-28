#include <iostream>

using namespace std;

class information {
private:
    string name;
    int id;
    int* vahed;
    float* nomre ;
public:
    int tedad_dars;

    information() : vahed(nullptr), nomre(nullptr) {}

    ~information() {
        delete[] vahed;
        delete[] nomre;
    }

    void set_name () {
        cin >> name;
    }

    void set_id () {
        cin >> id;
    }

    void set_tedad_dars () {
        cin >> tedad_dars;
        vahed = new int[tedad_dars];
        nomre = new float[tedad_dars];
    }

    void set_tedad_vahed (int i){
        cin >> vahed [i];
    }

    void set_nomre (int i){
        cin >> nomre [i];
    }

    int tedad_vahed ( int* vahed , int tedad_dars){
        int tv=0;
        for ( int i = 0 ; i < tedad_dars ; i++ ){
            tv += vahed[i];
        }
        return tv;
    }
    float moadel ( int* vahed , float* nomre , int tedad_dars ){
        float m=0;
        for ( int i = 0 ; i < tedad_dars ; i++ ){
            m += vahed[i]*nomre[i];
        }
        return m/tedad_vahed(vahed , tedad_dars);
    }

    void get_info () {
        cout << "You are " << name << " (" << id << ")" << endl;
    }
    void get_tedad_vahed () {
        cout << "You have " << tedad_vahed (vahed , tedad_dars) << " vahed this term" << endl;
    }
    void get_moadel () {
        cout << "Your GPA is " << moadel (vahed , nomre , tedad_dars) << endl;
    }
};

int main()
{
    information info;

    cout << "Please enter your name" << endl;
    info.set_name ();

    cout << "Please enter your student id" << endl;
    info.set_id ();

    cout << "Please enter your tedad dars" << endl;
    info.set_tedad_dars ();

    cout << "Please enter tedad vahed har dars (be soorat moratab)" << endl;
    for ( int i = 0 ; i < info.tedad_dars ; i++ ){
        info.set_tedad_vahed (i);
    }

    cout << "Please enter nomre har dars (be soorat moratab)" << endl;
    for ( int i = 0 ; i < info.tedad_dars ; i++ ){
        info.set_nomre (i);
    }

    info.get_info ();
    info.get_tedad_vahed ();
    info.get_moadel ();

    return 0;
}
