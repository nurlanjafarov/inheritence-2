#include <iostream>
using namespace std;
class Muellim {
public:
    int id;
    int tecrube;
    void dersKec() {
        cout << "Muellim dersi izah etdi" << endl;
    }
};

class Dekan : public Muellim {
public:
    int fakulteKodu;
    void senedImzala() {
        cout << "Dekan senedi imzaladi" << endl;
    }
};

class Qurgu {
public:
    int volt;
};

class Komputer : public Qurgu {
public:
    int ram;
    void sistemiAc() {
        cout << "Komputer acilir" << endl;
    }
};

class Laptop : public Komputer {
public:
    int batareya;
    void enerjiYig() {
        cout << "Laptop enerji yigir" << endl;
    }
};

class Hereket {
public:
    void get() {
        cout << "Robot gedir" << endl;
    }
};

class Temizlik {
public:
    void temizle() {
        cout << "Robot temizleyir" << endl;
    }
};

class EvRobotu : public Hereket, public Temizlik {
public:
    int modelKodu;
};
class Proqram {
public:
    double versiya;
    void yukle() {
        cout << "Proqram yuklenir" << endl;
    }
};

class Oyun : public Proqram {
public:
    int maxFps;
};

class VirusQoruyucu : public Proqram {
public:
    int bazaVersion;
};



int main() {
    Dekan d;
    d.id = 111;
    d.dersKec();
    d.senedImzala();

    cout << "-----------------" << endl;

    Laptop myLap;
    myLap.volt = 222;
    myLap.sistemiAc();
    myLap.enerjiYig();

    cout << "-----------------" << endl;

    EvRobotu bot;
    bot.modelKodu = 333;
    bot.get();
    bot.temizle();

    cout << "-----------------" << endl;

    Oyun g;
    g.maxFps = 444;
    g.yukle();

    VirusQoruyucu av;
    av.bazaVersion = 2007;
    av.yukle();

}