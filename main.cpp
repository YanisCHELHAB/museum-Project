#include <iostream>
#include <stdlib.h>
#include <stdio.h>
#include <conio.h>
#include <fstream>
#include <string>
#include <cstring>
#include <ctime>
#include <limits>

using namespace std;
void showMenuAccueil();
void showMenuONC();
void showMenuBPMD(string);
int objetClasse(string);
string GetFileLink(int );
string getfilename(int );
int ObjetNonClasse();
const string data_directory="./";
const string setting_file="./setting.txt";


struct DATE{
int jj,mm,aa;};

struct Bijoux{
char matiere[30],type[30];
int poids,index;
char nom[30], nomd[30],prenomd[30];
DATE date;};

 struct PDM{
char matiere[30];
int poids,valeur,periode,index;
char nom[30], nomd[30],prenomd[30];
DATE date;};

struct manuscrits{
char langue[30], nomA[30],prenomA[30];
int nbrpage,index;
char nom[30], nomd[30],prenomd[30];
DATE date;};

 struct objetNC{
char nom[30], nomd[30],prenomd[30];
int index=0; DATE date ;
};

void setting();
void addNCobject();
void AfficherObjets();
void ClasserObjets();
void SupprimerObjets();
void SupprimerObjetsnc();
void Afficherobjclbij ();
void Afficherobjclpdm ();
void Afficherobjclman ();
void Afficherobjcldiv ();
void rechercherobjclbij();
void rechercherobjclpdm();
void rechercherobjclman();
void rechercherobjcldiv();
void modifierBijoux();
void modifierPDM();
void modifierDiv();
void modifiermanuscrits();
void SupprimerBijoux();
void SupprimerPDM();
void SupprimerManuscrits();
void SupprimerDIV();
int cle = 0;
int objcl;
string objch;
int main()
{
    char c;
    do
    {
        showMenuAccueil();
        cin>>c;
        switch(c)
        {
        case '1':
            system("cls");
            ObjetNonClasse();
            break;
        case '2':
            system("cls");
            objetClasse("Bijou");
            break;
        case '3':
            system("cls");
            objetClasse("Pi\212ce");
            break;
        case '4':
            system("cls");
            objetClasse("Manuscrit");
            break;
        case '5':
            system("cls");
            objetClasse("Objet");
            break;
        case '6':
            system("cls");
            setting();
            system("PAUSE");
            break;
        case '7':
            cout<<"voulez vous quitter le programme o/n ??\n"<<endl;
            cin>>c;
            system("EXIT");
            break;
        }
        system("cls");
    }
    while(c!='o');
    return 0;
}
void showMenuAccueil()
{
    cout<<"\n\n\n\n";
    cout<<"  #####################################################\n";
    cout<<"\t\t Menu Principal \n";
    cout<<"  #####################################################\n";
    cout<<"     1.  Objet re\x87u."<<endl;
    cout<<"     2.  Les bijoux. "<<endl;
    cout<<"     3.  Les pi\212ces de monnaie."<<endl;
    cout<<"     4.  Les manuscrits."<<endl;
    cout<<"     5.  Objets divers."<<endl;
    cout<<"     6.  param\212Atres"<<endl;
    cout<<"     7.  Quitter."<<endl;
    cout<<"  #####################################################"<<endl;
    cout<<"\t Votre choix :   "<<endl;
}
void showMenuONC()
{
    cout<<"\n\n\n\n";
    cout<<"  #####################################################\n";
    cout<<"\t\t Menu Objet re\x87u \n";
    cout<<"  #####################################################\n";
    cout<<"     1.  Ajouter un objet."<<endl;
    cout<<"     2.  Classer un objet. "<<endl;
    cout<<"     3.  Afficher les objets."<<endl;
    cout<<"     4.  Supprimer un Objet."<<endl;
    cout<<"     5.  Retour."<<endl;
    cout<<"  #####################################################"<<endl;
    cout<<"\t Votre choix :   "<<endl;
}
int ObjetNonClasse()
{char c;
    do
    {
        showMenuONC();
        cin>>c;
        switch(c)
        {
        case '1':
            system("cls");
           addNCobject();
            system("PAUSE");
            break;
        case '2':
            system("cls");
            ClasserObjets();
            system("PAUSE");
            break;
        case '3':
            system("cls");
            AfficherObjets();
            system("PAUSE");
            break;
        case '4':
            system("cls");
            SupprimerObjets();
            system("PAUSE");
            break;
        case '5':
            return 1;
        }
        system("cls");
    }
    while(true);
}
void showMenuBPMD(string type)
{
    cout<<"\n\n\n\n";
    cout<<"  #####################################################\n";
    cout<<"\t\t  Menu "<<type<<endl;
    cout<<"  #####################################################\n";
    cout<<"     1.  Afficher les "<<type<<"s."<<endl;
    cout<<"     2.  Rechecher un "<<type<<endl;
    cout<<"     3.  Modifier un "<<type<<endl;
    cout<<"     4.  Supprimer un "<<type<<endl;
    cout<<"     5.  Retour."<<endl;
    cout<<"  #####################################################"<<endl;
    cout<<"\t Votre choix :   "<<endl;
}
int objetClasse(string type)
{char c;
    do
    {
        showMenuBPMD(type);
        cin>>c;
        switch(c)
        {
        case '1':
            if (type=="Bijou"){
                system("cls");
            Afficherobjclbij();
            system("PAUSE");
            } else { if (type=="Pi\212ce"){
             system("cls");
            Afficherobjclpdm ();
            system("PAUSE");
            break;
            } else{ if(type=="Manuscrit"){
            system("cls");
            Afficherobjclman();
            system("PAUSE");
            break;

            } else {
            system("cls");
            Afficherobjcldiv();
            system("PAUSE");
            break;
            }}}


            break;
        case '2':
            if (type=="Bijou"){
                system("cls");
           rechercherobjclbij();
            system("PAUSE");
            } else { if (type=="Pi\212ce"){
             system("cls");
            rechercherobjclpdm();
            system("PAUSE");
            break;
            } else{ if(type=="Manuscrit"){
            system("cls");
         rechercherobjclman();
            system("PAUSE");
            break;

            } else {
            system("cls");
           rechercherobjcldiv();
            system("PAUSE");
            break;
            }}}
            break;
        case '3':
            if (type=="Bijou"){
                system("cls");
             modifierBijoux();
            system("PAUSE");
            } else { if (type=="Pi\212ce"){
             system("cls");
            modifierPDM();
            system("PAUSE");
            break;
            } else{ if(type=="Manuscrit"){
            system("cls");
           void modifiermanuscrits();
            system("PAUSE");
            break;

            } else {
            system("cls");
            modifierDiv();
            system("PAUSE");
            break;
            }}}
            break;
        case '4':
            if (type=="Bijou"){
                system("cls");
           SupprimerBijoux();
            system("PAUSE");
            } else { if (type=="Pi\212ce"){
             system("cls");
           SupprimerPDM();
            system("PAUSE");
            break;
            } else{ if(type=="Manuscrit"){
            system("cls");
            SupprimerManuscrits();
            system("PAUSE");
            break;

            } else {
            system("cls");
            SupprimerDIV();
            system("PAUSE");
            break;
            }}}
            break;
        case '5':
            return 1;
        system("cls");}}
       while(true);}


void menupourclasser(){

    cout<<"\n\n";
    cout<<"  #####################################################\n";
    cout<<"\t\t Classification de l'objet \n";
    cout<<"  #####################################################\n";
    cout<<"     CLIQUEZ : "<<endl;
    cout<<"     1. pour BIJOUX."<<endl;
    cout<<"     2. pour PI\x8ACES DE MONNAIE. "<<endl;
    cout<<"     3. pour MANUSCRITS."<<endl;
    cout<<"     4. pour OBJETS DIVERS."<<endl;
    cout<<"  #####################################################"<<endl;
    cout<<"\t Votre choix :   ";


}
string GetFileLink(int n) {
    return data_directory + getfilename(n);
}
string getfilename(int n){

string l ="";
ifstream fich("setting.txt");

 if(!fich.is_open()){
    cout<<"impossible d'ouvrir le fichier setting.txt. "<<endl;

 }else{
     while(n>0){
        getline(fich,l);
        n--;
             }
 }
fich.close();
return l;

}
bool saisirInt(int &nb) {

    int c;
    if(cin >> c) {
        nb = c;
        return true;
    }
    else {
        cin.clear();
        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return false;
    }

}

void saisirDate(DATE &date) {
    bool saisie;

    cout << " - Jour : ";
    do {
        saisie = saisirInt(date.jj);
        if (saisie && ((date.jj<1)||(date.jj>31))) saisie=false;
        if (!saisie) cout << " Veuillez saisir un jour valide (entre 1 et 31) : ";
    } while(!saisie);

    cout << " - Mois : ";
    do {
        saisie = saisirInt(date.mm);
        if (saisie && ((date.mm<1)||(date.mm>12))) saisie=false;
        if (!saisie) cout << " Veuillez saisir un mois valide (entre 1 et 12) : ";
    } while(!saisie);

    cout << " - Ann\202\202 : ";
    do {
        saisie = saisirInt(date.aa);
        if (saisie && ((date.aa<1800)||(date.aa>2150))) saisie=false;
        if (!saisie) cout << " Veuillez saisir une année valide : ";
    } while(!saisie);

}
void setting() {
    fstream setting(setting_file);
    if (setting.is_open()) {
        string old, f[5];

        // Extraire les noms des fichiers saisies dans le fichier settings
        for (int i=0; i<=4; i++) {
            f[i] = getfilename(i+1);
        }

        int c;
        cout << "1- Renommer le fichier des objets recus : " << f[0] << endl;
        cout << "2- Renommer le fichier des bijoux: " << f[1] << endl;
        cout << "3- Renommer le fichier des pi\212ces: " << f[2] << endl;
        cout << "4- Renommer le fichier des manuscrits : " << f[3] << endl;
        cout << "5- Renommer le fichier des objets divers : " << f[4] << endl;
        cout << "0- Quitter." << endl;
        cin >> c;

        system("cls");

        if (c!=0) {

            old = f[c-1]; // Sauvgarder le nom du fichier à modifier

            cout <<"Entrer le nouveau nom : ";
            cin >> f[c-1]; // Lire le nouveau nom

            f[c-1] = f[c-1] + ".dat"; // Ajouter l'extension .dat au nom du fichier

            // Mettre � jour le fichier setting
            for(int i=0; i<=4; i++) {
                setting<< f[i] << '\n';
            }
            setting.close();

            // Renommer les fichiers
            string f1 = data_directory+ old;
            string f2 = data_directory + f[c-1];

            rename(f1.c_str(), f2.c_str());
            cout << "Le fichier \"" << old << "\" a \x82t\x82 renomm\x82 en \"" << f[c-1] << "\"." << endl;
            system("PAUSE");
        }
        setting.close();
    } else{
        cout << "Erreur survenue lors de l'ouverture du fichier \""<<setting_file<<endl;
        system("PAUSE");
    }
}


void addNCobject(){
string fn=getfilename(1);
ofstream fich;
objetNC obj;;
fich.open(fn.data(), ios::app|ios::binary);
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
cout<<"      Entrez le nom de l'objet : ";
    cin>>obj.nom;
cout<<"      Entrez votre nom : ";
        cin>>obj.nomd;
cout<<"      Entrez votre prenom : ";
    cin>>obj.prenomd;
cout<<"      Date de reception : "<<endl;
    saisirDate(obj.date);
    obj.index=++cle;
    fich.write((char*)&obj,sizeof(objetNC));
}
fich.close();
}



void AfficherObjets(){
    string fn=getfilename(1);
    ifstream fich;
    objetNC obj;
fich.open(fn.data(), ios::app|ios::binary);
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
    while(fich.read((char*)&obj,sizeof(objetNC))){
cout<<"  INDEX : "<<obj.index<<endl;
cout<<"  Nom d'Objet : "<<obj.nom<<endl;
cout<<"  Nom du Donnateur: "<<obj.nomd<<endl;
cout<<"  Prenom du Donnateur : "<<obj.prenomd<<endl;
cout <<" Date de r\202c\202ption : " << obj.date.jj << "-" << obj.date.mm << "-"<< obj.date.aa<<endl<<endl;

}fich.close();}}


void ClasserObjets(){
    int choix ;
    objetNC obj;
ifstream ONC(GetFileLink(1).c_str(), ios::in);
if (!ONC.is_open()){
    cout<<"impossible d'ouvrir le fichier ";}
else{
        AfficherObjets();
                        cout << "-----------------------------------------------------\n\n";

        cout<<"VEUILLEZ saisir un index VALIDE de l'objet que vous voulez classer : "<<endl;
        cin>>objcl;

        system("cls");
while(ONC.read((char*)&obj,sizeof(objetNC))){
    if(obj.index==objcl){

    cout << "\n----------------- Objet Selectionn\202 -----------------\n"<<endl;
    cout<<"  INDEX : "<<obj.index<<endl;
cout<<"  Nom d'Objet : "<<obj.nom<<endl;
cout<<"  Nom du Donnateur: "<<obj.nomd<<endl;
cout<<"  Prenom du Donnateur : "<<obj.prenomd<<endl;
cout<<"  Date de r\202c\202ption : " << obj.date.jj << "-" << obj.date.mm << "-"<< obj.date.aa<<endl;
                cout << "-----------------------------------------------------\n\n";
menupourclasser();
              //while et if loop

cin>>choix;
system("cls");

switch(choix){

    case 1 :{
    ofstream fich;
    string fn=getfilename(2);
Bijoux obj1;
fich.open(fn.data(), ios::app|ios::binary);
obj1.index=obj.index;
     memcpy(obj1.nom ,obj.nom,sizeof(char*));
    memcpy(obj1.nomd,obj.nomd,sizeof(char*));
    memcpy(obj1.prenomd,obj.prenomd,sizeof(char*));
obj1.date.jj=obj.date.jj;
obj1.date.mm=obj.date.mm;
obj1.date.aa=obj.date.aa;


    cout<<"\n\n";
    cout << "  Veuillez saisir les informations relatives au bijou :";
        cout<<"\n\n";
cout<<"  Quelle est la matière du bijou : ";
cin>>obj1.matiere;
cout<<"  Quel est le poids du bijou en gramme: ";
cin>>obj1.poids;
cout<<"  Quel est le type du bijou : ";
cin>>obj1.type;
    fich.write((char*)&obj1,sizeof(Bijoux));
    fich.close();
      SupprimerObjetsnc();
      break;}

    case 2 :{

    ofstream fich;
    string fn=getfilename(3);
PDM obj2;
fich.open(fn.data(), ios::app|ios::binary);
obj2.index=obj.index;
     memcpy(obj2.nom ,obj.nom,sizeof(char*));
    memcpy(obj2.nomd,obj.nomd,sizeof(char*));
    memcpy(obj2.prenomd,obj.prenomd,sizeof(char*));
    obj2.date.jj=obj.date.jj;
obj2.date.mm=obj.date.mm;
obj2.date.aa=obj.date.aa;

    cout<<"\n\n";
    cout << " Veuillez saisir les informations relatives a la p\212ce de monnaie :";
        cout<<"\n\n";
cout<<"Quelle est la mati/212re de la pi\x8Ace de monnaie  : ";
cin>>obj2.matiere;
cout<<"Quel est la valeur de la pi\x8Ace de monnaie en dollar: ";
cin>>obj2.valeur;
cout<<"Quel est le poids de la pi\x8Ace de monnaie en gramme: ";
cin>>obj2.poids;
cout<<"Quelle est la periode d'utilisation de la pi\x8Ace de monnaie (ann/202e) : ";
cin>>obj2.periode;
    fich.write((char*)&obj2,sizeof(PDM));
    fich.close();
    SupprimerObjetsnc();
    break;}

     case 3 :{
    fstream fich;
    string fn=getfilename(4);
manuscrits obj3;
fich.open(fn.data(), ios::app|ios::binary);
obj3.index=obj.index;
     memcpy(obj3.nom ,obj.nom,sizeof(char*));
    memcpy(obj3.nomd,obj.nomd,sizeof(char*));
    memcpy(obj3.prenomd,obj.prenomd,sizeof(char*));
    obj3.date.jj=obj.date.jj;
obj3.date.mm=obj.date.mm;
obj3.date.aa=obj.date.aa;
    cout<<"\n\n";
    cout << " Veuillez saisir les informations relatives au manuscrit :";
        cout<<"\n\n";
cout<<"Quel est le nom de l'auteur : ";
cin>>obj3.nomA;
cout<<"Quel est le prenom de l'auteur : ";
cin>>obj3.prenomA;
cout<<"Quel est le nombre de pages du manuscrit: ";
cin>>obj3.nbrpage;
cout<<"Quelle est la langue du manuscrit : ";
cin>>obj3.langue;
    fich.write((char*)&obj3,sizeof(manuscrits));
    fich.close();
    SupprimerObjetsnc();
    break;}
     case 4 :{
        ofstream fich;
    string fn=getfilename(5);
fich.open(fn.data(), ios::app|ios::binary);
fich.write((char*)&obj,sizeof(objetNC));
        fich.close();
    SupprimerObjetsnc();
    break;}

}    }
}
ONC.close();
}}
void SupprimerObjetsnc(){
    string fn=getfilename(1);
    ifstream fich;
    ofstream fichsup;
    objetNC obj;
    int dltindex;
fich.open(fn.data(), ios::in|ios::binary);
fichsup.open("fichtmp.dat", ios::app|ios::binary);
    dltindex=objcl;
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {

        while(fich.read((char*)&obj,sizeof(objetNC))){
        if (obj.index != dltindex){
            fichsup.write((char*)&obj,sizeof(objetNC));
        }


        };
        fich.close();fichsup.close();
    ofstream fich;
    ifstream fichsup;
    fich.open(fn.data(), ios::out|ios::binary);
fichsup.open("fichtmp.dat", ios::in|ios::binary);
    while (fichsup.read((char*)&obj,sizeof(objetNC))){

                fich.write((char*)&obj,sizeof(objetNC));

    };
            fich.close();fichsup.close();
            remove("fichtmp.dat");



}
}

void SupprimerObjets(){
    string fn=getfilename(1);
    ifstream fich;
    ofstream fichsup;
    objetNC obj;
bool existe=false;
    int dltindex;
fich.open(fn.data(), ios::in|ios::binary);
fichsup.open("fichtmp.dat", ios::app|ios::binary);
    cout<<"Donnez l'index de l'objet que vous voulez supprimer : ";
    cin>>dltindex;
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
            while(fich.read((char*)&obj,sizeof(objetNC))){
        if (obj.index == dltindex){
            existe=true;
        }


        };
        if (existe){
        while(fich.read((char*)&obj,sizeof(objetNC))){
        if (obj.index != dltindex){
            fichsup.write((char*)&obj,sizeof(objetNC));
        }


        };
        fich.close();fichsup.close();
    ofstream fich;
    ifstream fichsup;
    fich.open(fn.data(), ios::out|ios::binary);
fichsup.open("fichtmp.dat", ios::in|ios::binary);
    while (fichsup.read((char*)&obj,sizeof(objetNC))){

        fich.write((char*)&obj,sizeof(objetNC));

    };
            fich.close();fichsup.close();
            remove("fichtmp.dat");

}else {
cout<<"AUCUN OBJET PORTANT CET INDEX EST TROUVABLE ICI";
}

}
}




void Afficherobjclbij (){
    string fn=getfilename(2);
    ifstream fich;
    Bijoux obj1;
fich.open(fn.data(), ios::app|ios::binary);
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
    while(fich.read((char*)&obj1,sizeof(Bijoux))){
       cout<<"INDEX : "<<obj1.index<<endl;
cout<<"Nom d'Objet : "<<obj1.nom<<endl;
cout<<"Nom du Donnateur: "<<obj1.nomd<<endl;
cout<<"Prenom du Donnateur : "<<obj1.prenomd<<endl;
cout << " Date de r\202c\202ption : " << obj1.date.jj << "-" << obj1.date.mm << "-"<< obj1.date.aa <<endl;
cout<<"La mati\212re du bijou est : "<<obj1.matiere<<endl;
cout<<"Le poids du bijou est : "<<obj1.poids<<"(g)"<<endl;
cout<<"Le type du bijou est: "<<obj1.type<<endl<<endl;;

}fich.close();}
}

void Afficherobjclpdm (){
    string fn=getfilename(3);
    ifstream fich;
    PDM obj2;
fich.open(fn.data(), ios::app|ios::binary);
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
    while(fich.read((char*)&obj2,sizeof(PDM))){
       cout<<" INDEX : "<<obj2.index<<endl;
cout<<" Nom d'Objet : "<<obj2.nom<<endl;
cout<<" Nom du Donnateur: "<<obj2.nomd<<endl;
cout<<" Prenom du Donnateur : "<<obj2.prenomd<<endl;
cout<<" Date de r\202c\202ption : " << obj2.date.jj << "-" << obj2.date.mm << "-"<< obj2.date.aa <<endl;
cout<<" La mati\212re de la pi\x8Ace de monnaie est : "<<obj2.matiere<<endl;
cout<<" Le poids de la pi\x8Ace de monnaie est : "<<obj2.poids<<"(g)"<<endl;
cout<<" La valeur de la pi\x8Ace de monnaie est: "<<obj2.valeur<<endl;
cout<<" La periode d'utilisation de la pi\x8Ace de monnaie est: "<<obj2.periode<<" année"<<endl<<endl;;

}fich.close();}
}
void Afficherobjclman (){
    string fn=getfilename(4);
    ifstream fich;
    manuscrits obj3;
fich.open(fn.data(), ios::app|ios::binary);
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
    while(fich.read((char*)&obj3,sizeof(manuscrits))){
       cout<<"INDEX : "<<obj3.index<<endl;
cout<<"Nom d'Objet : "<<obj3.nom<<endl;
cout<<"Nom du Donnateur: "<<obj3.nomd<<endl;
cout<<"Prenom du Donnateur : "<<obj3.prenomd<<endl;
cout << " Date de r\202c\202ption : " << obj3.date.jj << "-" << obj3.date.mm << "-"<< obj3.date.aa <<endl;
cout<<"Le nom de l'auteur est : "<<obj3.nomA<<endl;
cout<<"Le prenom de l'auteur est : "<<obj3.prenomA<<endl;
cout<<"Le nombre de pages du manuscrit est: "<<obj3.nbrpage<<endl;
cout<<"La langue du manuscrits est: "<<obj3.langue<<endl<<endl;;

}fich.close();}
}
void Afficherobjcldiv(){
    string fn=getfilename(5);
    ifstream fich;
    objetNC obj;
fich.open(fn.data(), ios::app|ios::binary);
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
            while(fich.read((char*)&obj,sizeof(objetNC))){
       cout<<"INDEX : "<<obj.index<<endl;
cout<<"Nom d'Objet : "<<obj.nom<<endl;
cout<<"Nom du Donnateur: "<<obj.nomd<<endl;
cout<<"Prenom du Donnateur : "<<obj.prenomd<<endl;
cout << " Date de r\202c\202ption : " << obj.date.jj << "-" << obj.date.mm << "-"<< obj.date.aa <<endl;

}fich.close();}}





void rechercherobjclbij(){
string fn=getfilename(2);
ifstream fich;
    Bijoux obj1;
fich.open(fn.data(), ios::app|ios::binary);
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
    cout<<"Donnez le nom de l'objet que vous cherchez : ";
    cin>>objch;
    while(fich.read((char*)&obj1,sizeof(Bijoux))){
            if (obj1.nom == objch){
cout<<"INDEX : "<<obj1.index<<endl;
cout<<"Nom d'Objet : "<<obj1.nom<<endl;
cout<<"Nom du Donnateur: "<<obj1.nomd<<endl;
cout<<"Prenom du Donnateur : "<<obj1.prenomd<<endl;
cout << " Date de r\202c\202ption : " << obj1.date.jj << "-" << obj1.date.mm << "-"<< obj1.date.aa <<endl;
cout<<"La mati\212re du bijou est : "<<obj1.matiere<<endl;
cout<<"Le poids du bijou est : "<<obj1.poids<<"(g)"<<endl;
cout<<"Le type du bijou est: "<<obj1.type<<endl<<endl;;

}
else {
                        cout<<"AUCUN OBJET PORTANT CE NOM N'EST TROUVABLE ICI";
}
}
fich.close();
}
}
void rechercherobjclpdm(){
string fn=getfilename(3);
ifstream fich;
    PDM obj2;
fich.open(fn.data(), ios::app|ios::binary);
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
    cout<<"Donnez le nom de l'objet que vous cherchez : ";
    cin>>objch;
    while(fich.read((char*)&obj2,sizeof(PDM))){
            if (obj2.nom == objch){
        cout<<"INDEX : "<<obj2.index<<endl;
cout<<"Nom d'Objet : "<<obj2.nom<<endl;
cout<<"Nom du Donnateur: "<<obj2.nomd<<endl;
cout<<"Prenom du Donnateur : "<<obj2.prenomd<<endl;
cout<< "Date de r\202c\202ption : " << obj2.date.jj << "-" << obj2.date.mm << "-"<< obj2.date.aa <<endl;
cout<<"La matière de la pi\x8Ace de monnaie est : "<<obj2.matiere<<endl;
cout<<"Le poids de la pi\x8Ace de monnaie est : "<<obj2.poids<<"(g)"<<endl;
cout<<"La valeur de la pi\x8Ace de monnaie est: "<<obj2.valeur<<endl;
cout<<"La periode d'utilisation de la pi\x8Ace de monnaie est: "<<obj2.periode<<"ann\202es"<<endl<<endl;;}

else {
    cout<<"AUCUN OBJET PORTANT CE NOM N'EST TROUVABLE ICI";
}

}fich.close();}}

void rechercherobjclman(){
string fn=getfilename(4);
ifstream fich;
    manuscrits obj3;
fich.open(fn.data(), ios::app|ios::binary);
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
    cout<<"Donnez le nom de l'objet que vous cherchez : ";
    cin>>objch;

    while(fich.read((char*)&obj3,sizeof(manuscrits))){
            if (obj3.nom == objch){
       cout<<"INDEX : "<<obj3.index<<endl;
cout<<"Nom d'Objet : "<<obj3.nom<<endl;
cout<<"Nom du Donnateur: "<<obj3.nomd<<endl;
cout<<"Prenom du Donnateur : "<<obj3.prenomd<<endl;
cout << " Date de r\202c\202ption : " << obj3.date.jj << "-" << obj3.date.mm << "-"<< obj3.date.aa <<endl;
cout<<"Le nom de l'auteur est : "<<obj3.nomA<<endl;
cout<<"Le prenom de l'auteur est : "<<obj3.prenomA<<endl;
cout<<"Le nombre de pages du manuscrit est: "<<obj3.nbrpage<<endl;
cout<<"La langue du manuscrits est: "<<obj3.langue<<endl<<endl;;}
else {
    cout<<"AUCUN OBJET PORTANT CE NOM N'EST TROUVABLE ICI";
}

}fich.close();}


}
void rechercherobjcldiv(){
string fn=getfilename(5);
ifstream fich;
    objetNC obj;
fich.open(fn.data(), ios::app|ios::binary);
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
    cout<<"Donnez le nom de l'objet que vous cherchez : ";
    cin>>objch;
    while(fich.read((char*)&obj,sizeof(objetNC))){
            if (obj.nom == objch){
cout<<"INDEX : "<<obj.index<<endl;
cout<<"Nom d'Objet : "<<obj.nom<<endl;
cout<<"Nom du Donnateur: "<<obj.nomd<<endl;
cout<<"Prenom du Donnateur : "<<obj.prenomd<<endl;
cout << " Date de r\202c\202ption : " << obj.date.jj << "-" << obj.date.mm << "-"<< obj.date.aa <<endl;
}
else {
    cout<<"AUCUN OBJET PORTANT CE NOM N'EST TROUVABLE ICI";
}

}fich.close();}


}

void modifierBijoux() {
    Bijoux obj1;
    int cle1, rep;
    ifstream BIJ(GetFileLink(2).c_str(), ios::in);
    ofstream temp("./temp.dat", ios::out | ios::app);

    cout << "#####################################################\n";
    cout << "\t MODIFIER UN BIJOU \n";
    cout << "#####################################################\n";
    cout <<"\nEntrer la cl\212 du bijoux que vous souhaitez modifier : ";

    bool saisie;
    do {
        saisie = saisirInt(cle1);
        if (!saisie) cout << " Veuillez saisir une cl\212 valide (compos\212e de nombres uniquement) : ";
    }while(!saisie);

    bool existe=false;
    bool cancel=false;
    if (((BIJ.is_open()) && (temp.is_open()))){
        while (BIJ.read((char*)&obj1,sizeof(Bijoux))){
            if (cle1==obj1.index) {
                existe=true;
                cout << "\n----------------- Objet Selectionn\202 -----------------\n";
                cout << " Index: " << obj1.index << "\n";
                cout << " Nom : " << obj1.nom << "\n";
                cout << " Donneur : " << obj1.nomd << " " << obj1.prenomd << "\n";
                cout << " Date de r\202c\202ption : " << obj1.date.jj << "-" << obj1.date.mm << "-"<< obj1.date.aa << "\n";
                cout << " Mati\212re : " << obj1.matiere << "\n";
                cout << " Poids : " << obj1.poids << "\n";
                cout << " Type : " << obj1.type << "\n";
                cout << "-----------------------------------------------------\n\n";

                int c;
                cout << "#####################################################\n";
                cout << " 1. Modifier le nom du bijou" << endl;
                cout << " 2. Modifier le donneur" << endl;
                cout << " 3. Modifier la mati\212re du bijou" << endl;
                cout << " 4. Modifier le poids du bijou" << endl;
                cout << " 5. Modifier le type du bijou" << endl;
                cout << " 6. Modifier la date de r\202ception" << endl;
                cout << " 7. Annuler la date modification" << endl;
                cout << "#####################################################\n";
                cout <<"\n Votre choix : ";

                bool saisie;
                do {
                    saisie = saisirInt(c);
                    if (saisie && ((c<1)||(c>7))) saisie=false;
                    if (!saisie) cout << " Veuillez saisir un nombre entre 1 et 7 : ";
                }while(!saisie);

                cout << endl;
                system("cls");
                switch(c){
                    case 1:
                        cout << " Entrer le nouveau champ du nom du bijou : ";
                        cin >> obj1.nom;
                        break;
                    case 2:
                        int rep;
                        cout << "#####################################################\n";
                        cout << "\t\t MODIFIER LE CHAMP DONNEUR " << endl;
                        cout << "#####################################################\n";
                        cout << " 1. Modifier le nom du donneur" << endl;
                        cout << " 2. Modifier le pr\202nom du donneur" << endl;
                        cout << " 3. Modifier le nom et le prenom du donneur" << endl;
                        cout << "#####################################################\n";
                        cout <<"\n Votre choix : ";

                        do {
                            saisie = saisirInt(rep);
                            if (saisie && ((c<1)||(c>3))) saisie=false;
                            if (!saisie) cout << " Veuillez saisir un nombre entre 1 et 3 : ";
                        }while(!saisie);

                        switch (rep) {
                            case 1:
                                cout << " Entrer le nouveau nom du donneur : ";
                                cin >> obj1.nomd;
                                break;
                            case 2:
                                cout << " Entrer le nouveau pr\202nom du donneur : ";
                                cin >> obj1.prenomd;
                                break;

                        }
                        break;

                    case 3:
                        cout << " Entrer le nouveau champ mati\212re du bijou : ";
                        cin >> obj1.matiere;
                        break;

                    case 4:
                        cout << " Entrer le nouveau champ poids du bijou : ";
                        cin >> obj1.poids;
                        break;

                    case 5:
                        cout << " Entrer le nouveau champ type du bijou : ";
                        cin >> obj1.type;
                        break;

                    case 6:
                        cout << " Entrer la nouvelle date de reception du bijou : ";
                        saisirDate(obj1.date);
                        break;

                    case 7:
                        cancel=true;
                        break;
                }
            }
            temp.write((char*)&obj1,sizeof(Bijoux));
        }
        BIJ.close();
        temp.close();
        if (existe) {
            if (!cancel) {
                remove(GetFileLink(2).c_str());
                rename("./temp.dat", GetFileLink(2).c_str());
                cout << "\nBijou modifi\202 avec succ\212s. \n\n";
            } else {
                cout << "\nModification annull\202e. \n\n";
            }
        } else {
            remove("./temp.dat");
            cout<<"ERREUR : Aucun bijou ne corresponsand a la cl\202 " << cle1 << "." <<endl;
        }
    }
    else {
      cout << "Erreur survenue lors de l'ouverture du fichier \"" << GetFileLink(2) << "\"." << "\n\n";
    }

}


void modifierPDM() {
    PDM obj1;
    int cle1, rep;
    ifstream PDM(GetFileLink(3).c_str(), ios::in);
    ofstream temp("./temp.dat", ios::out | ios::app);

    cout << "#####################################################\n";
    cout << "\t MODIFIER UNE PDM \n";
    cout << "#####################################################\n";
    cout <<"\nEntrer l'INDEX de la PDM que vous souhaitez modifier : ";

    bool saisie;
    do {
        saisie = saisirInt(cle1);
        if (!saisie) cout << " Veuillez saisir un index valide (compos\212e de nombres uniquement) : ";
    }while(!saisie);

    bool existe=false;
    bool cancel=false;
    if (((PDM.is_open()) && (temp.is_open()))){
        while (PDM.read((char*)&obj1,sizeof(PDM))){
            if (cle1==obj1.index) {
                existe=true;
                cout << "\n----------------- Objet Selectionn\202 -----------------\n";
                cout << " index : " << obj1.index << "\n";
                cout << " Nom : " << obj1.nom << "\n";
                cout << " Donneur : " << obj1.nomd << " " << obj1.prenomd << "\n";
                cout << " Date de r\202c\202ption : " << obj1.date.jj << "-" << obj1.date.mm << "-"<< obj1.date.aa << "\n";
                cout << " Mati\212re : " << obj1.matiere << "\n";
                cout << " Poids : " << obj1.poids << "\n";
                cout << " Valeur : " << obj1.valeur << "\n";
                cout << " Periode : " << obj1.periode << "\n";
                cout << "-----------------------------------------------------\n\n";

                int c;
                cout << "#####################################################\n";
                cout << " 1. Modifier le nom de la PDM" << endl;
                cout << " 2. Modifier le donneur" << endl;
                cout << " 3. Modifier la mati\212re de la PDM" << endl;
                cout << " 4. Modifier le poids de la PDM" << endl;
                cout << " 5. Modifier la valeur de la PDM" << endl;
                cout << " 6. Modifier la periode de la PDM" << endl;
                cout << " 7. Modifier la date de r\202ception" << endl;
                cout << " 8. Annuler la date modification" << endl;
                cout << "#####################################################\n";
                cout <<"\n Votre choix : ";

                bool saisie;
                do {
                    saisie = saisirInt(c);
                    if (saisie && ((c<1)||(c>7))) saisie=false;
                    if (!saisie) cout << " Veuillez saisir un nombre entre 1 et 8 : ";
                }while(!saisie);

                cout << endl;
                system("cls");
                switch(c){
                    case 1:
                        cout << " Entrer le nouveau champ du nom de la PDM : ";
                        cin >> obj1.nom;
                        break;
                    case 2:
                        int rep;
                        cout << "#####################################################\n";
                        cout << "\t\t MODIFIER LE CHAMP DONNEUR " << endl;
                        cout << "#####################################################\n";
                        cout << " 1. Modifier le nom du donneur" << endl;
                        cout << " 2. Modifier le pr\202nom du donneur" << endl;
                        cout << "#####################################################\n";
                        cout <<"\n Votre choix : ";

                        do {
                            saisie = saisirInt(rep);
                            if (saisie && ((c<1)||(c>3))) saisie=false;
                            if (!saisie) cout << " Veuillez saisir un nombre entre 1 et 2 : ";
                        }while(!saisie);

                        switch (rep) {
                            case 1:
                                cout << " Entrer le nouveau nom du donneur : ";
                                cin >> obj1.nomd;
                                break;
                            case 2:
                                cout << " Entrer le nouveau pr\202nom du donneur : ";
                                cin >> obj1.prenomd;
                                break;

                        }
                        break;

                    case 3:
                        cout << " Entrer le nouveau champ mati\212re de la PDM : ";
                        cin >> obj1.matiere;
                        break;

                    case 4:
                        cout << " Entrer le nouveau champ poids de la PDM : ";
                        cin >> obj1.poids;
                        break;

                    case 5:
                        cout << " Entrer le nouveau champ valeur de la PDM: ";
                        cin >> obj1.valeur;
                        break;

                    case 6:                        cout << " Entrer le nouveau champ valeur de la PDM: ";
                        cin >> obj1.valeur;
                        break;


                    case 7:
                                                cout << " Entrer la nouvelle date de reception de la PDM : ";
                        saisirDate(obj1.date);
                        break;
                        case 8:
                        cancel=true;
                        break;
                }
            }
            temp.write((char*)&obj1,sizeof(PDM));
        }
        PDM.close();
        temp.close();
        if (existe) {
            if (!cancel) {
                remove(GetFileLink(3).c_str());
                rename("./temp.dat", GetFileLink(3).c_str());
                cout << "\nPDM modifi\202 avec succ\212s. \n\n";
            } else {
                cout << "\nModification annull\202e. \n\n";
            }
        } else {
            remove("./temp.dat");
            cout<<"ERREUR : Aucune PDM ne corresponsand a l'index " << cle1 << "." <<endl;
        }
    }
    else {
      cout << "Erreur survenue lors de l'ouverture du fichier \"" << GetFileLink(3) << "\"." << "\n\n";
    }

}



void modifiermanuscrits() {
    manuscrits obj1;
    int cle1, rep;
    ifstream MAN(GetFileLink(4).c_str(), ios::in);
    ofstream temp("./temp.dat", ios::out | ios::app);

    cout << "#####################################################\n";
    cout << "\t MODIFIER UN MANUSCRIT \n";
    cout << "#####################################################\n";
    cout <<"\nEntrer la cl\212 du bijoux que vous souhaitez modifier : ";

    bool saisie;
    do {
        saisie = saisirInt(cle1);
        if (!saisie) cout << " Veuillez saisir un index valide (compos\212e de nombres uniquement) : ";
    }while(!saisie);

    bool existe=false;
    bool cancel=false;
    if (((MAN.is_open()) && (temp.is_open()))){
        while (MAN.read((char*)&obj1,sizeof(manuscrits))){
            if (cle1==obj1.index) {
                existe=true;
                cout << "\n----------------- Objet Selectionn\202 -----------------\n";
                cout << " index : " << obj1.index << "\n";
                cout << " Nom : " << obj1.nom << "\n";
                cout << " Donneur : " << obj1.nomd << " " << obj1.prenomd << "\n";
                cout << " Date de r\202c\202ption : " << obj1.date.jj << "-" << obj1.date.mm << "-"<< obj1.date.aa << "\n";
                cout << " Nom de l'auteur: " << obj1.nomA << "\n";
                cout << " Prenom de l'auteur : " << obj1.prenomA << "\n";
                cout << " Langue : " << obj1.langue << "\n";
                cout << " Nombre de pages : " << obj1.nbrpage << "\n";
                cout << "-----------------------------------------------------\n\n";

                int c;
                cout << "#####################################################\n";
                cout << " 1. Modifier le nom du bijou" << endl;
                cout << " 2. Modifier le donneur" << endl;
                cout << " 3. Modifier le nom de l'auteur du manuscrit" << endl;
                cout << " 4. Modifier le prenom de l'auteur du manuscrit" << endl;
                cout << " 5. Modifier la langue du manuscrit" << endl;
                cout << " 6. Modifier le nombre de pages du manuscrit" << endl;
                cout << " 7. Modifier la date de r\202ception" << endl;
                cout << " 8. Annuler la date modification" << endl;
                cout << "#####################################################\n";
                cout <<"\n Votre choix : ";

                bool saisie;
                do {
                    saisie = saisirInt(c);
                    if (saisie && ((c<1)||(c>7))) saisie=false;
                    if (!saisie) cout << " Veuillez saisir un nombre entre 1 et 8 : ";
                }while(!saisie);

                cout << endl;
                system("cls");
                switch(c){
                    case 1:
                        cout << " Entrer le nouveau champ du nom du bijou : ";
                        cin >> obj1.nom;
                        break;
                    case 2:
                        int rep;
                        cout << "#####################################################\n";
                        cout << "\t\t MODIFIER LE CHAMP DONNEUR " << endl;
                        cout << "#####################################################\n";
                        cout << " 1. Modifier le nom du donneur" << endl;
                        cout << " 2. Modifier le pr\202nom du donneur" << endl;
                        cout << "#####################################################\n";
                        cout <<"\n Votre choix : ";

                        do {
                            saisie = saisirInt(rep);
                            if (saisie && ((c<1)||(c>3))) saisie=false;
                            if (!saisie) cout << " Veuillez saisir un nombre entre 1 et 2 : ";
                        }while(!saisie);

                        switch (rep) {
                            case 1:
                                cout << " Entrer le nouveau nom du donneur : ";
                                cin >> obj1.nomd;
                                break;
                            case 2:
                                cout << " Entrer le nouveau pr\202nom du donneur : ";
                                cin >> obj1.prenomd;
                                break;

                        }
                        break;

                    case 3:
                        cout << " Entrer le nouveau champ nom de l'auteur : ";
                        cin >> obj1.nomA;
                        break;

                    case 4:
                        cout << " Entrer le nouveau champ prenom de l'auteur : ";
                        cin >> obj1.prenomA;
                        break;

                    case 5:
                        cout << " Entrer le nouveau champ langue du manuscrit: ";
                        cin >> obj1.langue;
                        break;
                    case 6:
                        cout << " Entrer le nouveau champ nombre de pages : ";
                        cin >> obj1.nbrpage;
                        break;

                    case 7:
                        cout << " Entrer la nouvelle date de reception du manuscrit: ";
                        saisirDate(obj1.date);
                        break;

                    case 8:
                        cancel=true;
                        break;
                }
            }
            temp.write((char*)&obj1,sizeof(manuscrits));
        }
        MAN.close();
        temp.close();
        if (existe) {
            if (!cancel) {
                remove(GetFileLink(4).c_str());
                rename("./temp.dat", GetFileLink(4).c_str());
                cout << "\nmanuscrits modifi\202 avec succ\212s. \n\n";
            } else {
                cout << "\nModification annull\202e. \n\n";
            }
        } else {
            remove("./temp.dat");
            cout<<"ERREUR : Aucun manuscrit ne corresponsand a l'index " << cle1 << "." <<endl;
        }
    }
    else {
      cout << "Erreur survenue lors de l'ouverture du fichier \"" << GetFileLink(4) << "\"." << "\n\n";
    }

}



void modifierDiv() {
    objetNC obj1;
    int cle1, rep;
    ifstream DIV(GetFileLink(5).c_str(), ios::in);
    ofstream temp("./temp.dat", ios::out | ios::app);

    cout << "#####################################################\n";
    cout << "\t MODIFIER UN OBJET DIVERS \n";
    cout << "#####################################################\n";
    cout <<"\nEntrer l'index de l'objet divers que vous souhaitez modifier : ";

    bool saisie;
    do {
        saisie = saisirInt(cle1);
        if (!saisie) cout << " Veuillez saisir un index valide (compos\212e de nombres uniquement) : ";
    }while(!saisie);

    bool existe=false;
    bool cancel=false;
    if (((DIV.is_open()) && (temp.is_open()))){
        while (DIV.read((char*)&obj1,sizeof(objetNC))){
            if (cle1==obj1.index) {
                existe=true;
                cout << "\n----------------- Objet Selectionn\202 -----------------\n";
                cout << " Index : " << obj1.index << "\n";
                cout << " Nom : " << obj1.nom << "\n";
                cout << " Donneur : " << obj1.nomd << " " << obj1.prenomd << "\n";
                cout << " Date de r\202c\202ption : " << obj1.date.jj << "-" << obj1.date.mm << "-"<< obj1.date.aa << "\n";
                cout << "-----------------------------------------------------\n\n";

                int c;
                cout << "#####################################################\n";
                cout << " 1. Modifier le nom du bijou" << endl;
                cout << " 2. Modifier le donneur" << endl;
                cout << " 3. Modifier la date de r\202ception" << endl;
                cout << " 4. Annuler la date modification" << endl;
                cout << "#####################################################\n";
                cout <<"\n Votre choix : ";

                bool saisie;
                do {
                    saisie = saisirInt(c);
                    if (saisie && ((c<1)||(c>7))) saisie=false;
                    if (!saisie) cout << " Veuillez saisir un nombre entre 1 et 4 : ";
                }while(!saisie);

                cout << endl;
                system("cls");
                switch(c){
                    case 1:
                        cout << " Entrer le nouveau champ du nom de l'objet divers : ";
                        cin >> obj1.nom;
                        break;
                    case 2:
                        int rep;
                        cout << "#####################################################\n";
                        cout << "\t\t MODIFIER LE CHAMP DONNEUR " << endl;
                        cout << "#####################################################\n";
                        cout << " 1. Modifier le nom du donneur" << endl;
                        cout << " 2. Modifier le pr\202nom du donneur" << endl;
                        cout << "#####################################################\n";
                        cout <<"\n Votre choix : ";

                        do {
                            saisie = saisirInt(rep);
                            if (saisie && ((c<1)||(c>3))) saisie=false;
                            if (!saisie) cout << " Veuillez saisir un nombre entre 1 et 2 : ";
                        }while(!saisie);

                        switch (rep) {
                            case 1:
                                cout << " Entrer le nouveau nom du donneur : ";
                                cin >> obj1.nomd;
                                break;
                            case 2:
                                cout << " Entrer le nouveau pr\202nom du donneur : ";
                                cin >> obj1.prenomd;
                                break;

                        }
                        break;
                    case 3:
                        cout << " Entrer la nouvelle date de reception de l'objet divers: ";
                        saisirDate(obj1.date);
                        break;

                    case 4:
                        cancel=true;
                        break;
                }
            }
            temp.write((char*)&obj1,sizeof(objetNC));
        }
        DIV.close();
        temp.close();
        if (existe) {
            if (!cancel) {
                remove(GetFileLink(5).c_str());
                rename("./temp.dat", GetFileLink(5).c_str());
                cout << "\nObjet divers modifi\202 avec succ\212s. \n\n";
            } else {
                cout << "\nModification annull\202e. \n\n";
            }
        } else {
            remove("./temp.dat");
            cout<<"ERREUR : Aucun objet divers ne corresponsand a l'index " << cle1 << "." <<endl;
        }
    }
    else {
      cout << "Erreur survenue lors de l'ouverture du fichier \"" << GetFileLink(5) << "\"." << "\n\n";
    }

}


void SupprimerBijoux(){
    string fn=getfilename(2);
    ifstream fich;
    ofstream fichsup;
    Bijoux obj;
    bool existe=false;
    int dltobj;
fich.open(fn.data(), ios::in|ios::binary);
fichsup.open("fichtmp.dat", ios::app|ios::binary);
    cout<<"Donnez l'index du Bijou que vous voulez supprimer : ";
    cin>>dltobj;
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
        while(fich.read((char*)&obj,sizeof(Bijoux))){
        if (obj.index == dltobj){
            existe=true;
        }}
if(existe){
        while(fich.read((char*)&obj,sizeof(Bijoux))){
        if (obj.index != dltobj){
            fichsup.write((char*)&obj,sizeof(Bijoux));
        }


        };
        fich.close();fichsup.close();
    ofstream fich;
    ifstream fichsup;
    fich.open(fn.data(), ios::out|ios::binary);
fichsup.open("fichtmp.dat", ios::in|ios::binary);
    while (fichsup.read((char*)&obj,sizeof(Bijoux))){

        fich.write((char*)&obj,sizeof(Bijoux));

    };
            fich.close();fichsup.close();
            remove("fichtmp.dat");
}else {
    cout<<endl;
      cout<<"AUCUN BIJOU PORTANT CET INDEX EST TROUVABLE ICI";


}


}
}

void SupprimerPDM(){
    string fn=getfilename(3);
    ifstream fich;
    ofstream fichsup;
    PDM obj;
    bool existe=false;
    int dltobj;
fich.open(fn.data(), ios::in|ios::binary);
fichsup.open("fichtmp.dat", ios::app|ios::binary);
    cout<<"Donnez l'index de la pi\212ce que vous voulez supprimer : ";
    cin>>dltobj;
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
        while(fich.read((char*)&obj,sizeof(PDM))){
        if (obj.index == dltobj){
            existe=true;
        }}
if(existe){
        while(fich.read((char*)&obj,sizeof(PDM))){
        if (obj.index != dltobj){
            fichsup.write((char*)&obj,sizeof(PDM));
        }


        };
        fich.close();fichsup.close();
    ofstream fich;
    ifstream fichsup;
    fich.open(fn.data(), ios::out|ios::binary);
fichsup.open("fichtmp.dat", ios::in|ios::binary);
    while (fichsup.read((char*)&obj,sizeof(PDM))){

        fich.write((char*)&obj,sizeof(PDM));

    };
            fich.close();fichsup.close();
            remove("fichtmp.dat");
}else {
    cout<<endl;
      cout<<"AUCUNE PI\212CE PORTANT CET INDEX EST TROUVABLE ICI";


}


}
}

void SupprimerManuscrits(){
    string fn=getfilename(4);
    ifstream fich;
    ofstream fichsup;
    manuscrits obj;
    bool existe=false;
    int dltobj;
fich.open(fn.data(), ios::in|ios::binary);
fichsup.open("fichtmp.dat", ios::app|ios::binary);
    cout<<"Donnez l'index du manuscrit que vous voulez supprimer : ";
    cin>>dltobj;
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
        while(fich.read((char*)&obj,sizeof(manuscrits))){
        if (obj.index == dltobj){
            existe=true;
        }}
if(existe){
        while(fich.read((char*)&obj,sizeof(manuscrits))){
        if (obj.index != dltobj){
            fichsup.write((char*)&obj,sizeof(manuscrits));
        }


        };
        fich.close();fichsup.close();
    ofstream fich;
    ifstream fichsup;
    fich.open(fn.data(), ios::out|ios::binary);
fichsup.open("fichtmp.dat", ios::in|ios::binary);
    while (fichsup.read((char*)&obj,sizeof(manuscrits))){

        fich.write((char*)&obj,sizeof(manuscrits));

    };
            fich.close();fichsup.close();
            remove("fichtmp.dat");
}else {
    cout<<endl;
      cout<<"AUCUN MANUSCRIT PORTANT CET INDEX EST TROUVABLE ICI";


}


}
}

void SupprimerDIV(){
    string fn=getfilename(5);
    ifstream fich;
    ofstream fichsup;
    objetNC obj;
    bool existe=false;
    int dltobj;
fich.open(fn.data(), ios::in|ios::binary);
fichsup.open("fichtmp.dat", ios::app|ios::binary);
    cout<<"Donnez l'index de l'objet divers que vous voulez supprimer : ";
    cin>>dltobj;
if (!fich.is_open())
    cout<<"impossible d'ouvrir le fichier ";
else {
        while(fich.read((char*)&obj,sizeof(objetNC))){
        if (obj.index == dltobj){
            existe=true;
        }}
if(existe){
        while(fich.read((char*)&obj,sizeof(objetNC))){
        if (obj.index != dltobj){
            fichsup.write((char*)&obj,sizeof(objetNC));
        }


        };
        fich.close();fichsup.close();
    ofstream fich;
    ifstream fichsup;
    fich.open(fn.data(), ios::out|ios::binary);
fichsup.open("fichtmp.dat", ios::in|ios::binary);
    while (fichsup.read((char*)&obj,sizeof(objetNC))){

        fich.write((char*)&obj,sizeof(objetNC));

    };
            fich.close();fichsup.close();
            remove("fichtmp.dat");
}else {
    cout<<endl;
      cout<<"AUCUN OBJET DIVERS PORTANT CET INDEX EST TROUVABLE ICI";


}


}
}







