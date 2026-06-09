#include<iostream>
using namespace std;
class gun{
    public:
    int damage;
    string ng;
};
class player{
    private:
    class abi{
        public:
        bool medi;
        int pro;
        int lev;
        int apply(){
            if(medi){
                
            };
        }
    };
    int hp;
    string np;
    int score;
    gun g;
    abi a;
    public:
    gun gg(){
        return g;
    }
    void sg(gun g){
        this->g=g;
    }
    void sets(int score){
        this->score=score;
    }
    void gets(){
        cout<<score<<endl;
    }
    void seth(int hp){
        player::hp=hp;
    }
    void geth(){
        cout<<hp<<endl;
    }
    void hpabl(){
        hp=hp*hp+hp-2;
    }
    void sabi(bool m,int p,int l){
        abi *maxi=new abi;
        maxi->medi=m;
        maxi->lev=l;
        maxi->pro=p;
        this->a= *maxi;
    }
    abi get(player *p){
        return p->a;
    }
};
int main(){
    player adi;
    adi.sets(24);
    adi.gets();
    adi.seth(14);
    adi.geth();
    adi.hpabl();
    adi.geth();
    gun sks;
    sks.damage=60;
    adi.sg(sks);
    //adi.gg;
    return 0;
}