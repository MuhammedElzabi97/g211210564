/****************************************************************************
**					SAKARYA ÜNİVERSİTESİ
**			         BİLGİSAYAR VE BİLİŞİM BİLİMLERİ FAKÜLTESİ
**				    BİLGİSAYAR MÜHENDİSLİĞİ BÖLÜMÜ
**				          PROGRAMLAMAYA GİRİŞİ DERSİ
**
**				ÖDEV NUMARASI…...:2
**				ÖĞRENCİ ADI...............:Muhammed Elzabi
**				ÖĞRENCİ NUMARASI.:G211210564
**				DERS GRUBU…………:1.B
****************************************************************************/


#include<iostream>
#include<string>
#include<ctime>
#include<locale.h>
using namespace std;
struct Date
{
	int day;
	int month;
	int year;
};

class Hesap
{
public:
	Hesap();
	void setHesapId(int id);
	void setBakiyeCrypto(double bakiyeCrypto);
	void setHesapTuru( string hesapTuru);
	void al();
	void sat();
	void bakiye();
	void kar();
	int getHesapId() const;
	double getBakiyeCrypto() const;
	 string getHesapTuru() const;
	Date futureDate;

private:
	int id;
	double bakiyeCrypto;
	 string hesapTuru;
};




Hesap::Hesap() {
	this->id = 0;
	this->bakiyeCrypto = 1.0;
	this->futureDate.day = 0;
	this->futureDate.month = 0;
	this->futureDate.year = 0;
}

void Hesap::setHesapId(int id) {
	this->id = id;
}

void Hesap::setBakiyeCrypto(double bakiyeCrypto) {
	this->bakiyeCrypto = bakiyeCrypto;
}

void Hesap::setHesapTuru( string hesapTuru) {
	this->hesapTuru = hesapTuru;
}

void Hesap::al() {
	int yeniBakiye;
	int sifirkenSecenek;
	bool kontrolDigeri;
	bool sifirkenKontrolSecenek;

	do
	{
		 cout << "Lutfen eklemek istediginiz miktari girin: ";
		 cin >> yeniBakiye;
		if (yeniBakiye < 0)
		{
			 cout << "Negatif bir miktar bitcoin alamazsiniz. . ." <<  endl;
			kontrolDigeri = 1;
		}
		else if (yeniBakiye == 0)
		{
			 cout << "0 miktarında bitcoin alamazsiniz. . ." <<  endl;
			 cout << "Almak istiyor musunuz? Istiyorsaniz 1'i, istemiyorsaniz 2'yi tuslayin" <<  endl;

			do
			{
				 cin >> sifirkenSecenek;
				if (sifirkenSecenek == 1)
				{
					sifirkenKontrolSecenek = 0;
					kontrolDigeri = 1;
				}
				else if (sifirkenSecenek == 2)
				{
					sifirkenKontrolSecenek = 0;
					kontrolDigeri = 0;
					yeniBakiye = 0;
				}
				else
				{
					 cout << "Lutfen mevcut secenegi secin. . ." <<  endl;
					sifirkenKontrolSecenek = 1;
				}

			} while (sifirkenKontrolSecenek == 1);
		}
		else {
			kontrolDigeri = 0;
		}

	} while (kontrolDigeri == 1);

	setBakiyeCrypto(getBakiyeCrypto() + yeniBakiye);

	if (yeniBakiye != 0)
	{
		 cout << "Iste guncel bakiyeniz ve hesap bilgileriniz." <<  endl;
		bakiye();
	}
}

void Hesap::sat() {
	int satmaBakiye;
	int sifirkenSecenek;
	bool satmaDigeriKontrol;
	bool sifirkenKontrolSecenek;

	do
	{
		 cout << "Satmak (cek) istediginiz miktarı girin:";
		 cin >> satmaBakiye;

		if (satmaBakiye > getBakiyeCrypto())
		{
			satmaDigeriKontrol = 1;
			 cout << "Hesap bakiyeniz sifirin altina dusemez. Lutfen makul bir miktar ekleyin." <<  endl;
		}
		else if (satmaBakiye < 0)
		{
			satmaDigeriKontrol = 1;
			 cout << "Negatif bir miktar çekim yapamazsınız. Lutfen makul bir miktar belirtin." <<  endl;
		}
		else if (satmaBakiye == 0)
		{
			 cout << "Lutfan 0 farkli bir miktar giriniz : " <<  endl;
			 cout << "Satmak istiyor musunuz, istiyorsanız 1'e basın, istemiyorsanız 2'ye basın." <<  endl;

			do
			{
				 cin >> sifirkenSecenek;
				if (sifirkenSecenek == 1)
				{
					sifirkenKontrolSecenek = 0;
					satmaDigeriKontrol = 1;
				}
				else if (sifirkenSecenek == 2)
				{
					sifirkenKontrolSecenek = 0;
					satmaDigeriKontrol = 0;
					satmaBakiye = 0;
				}
				else
				{
					 cout << "Lutfan mevcut olan secenegi secin ..." <<  endl;
					sifirkenKontrolSecenek = 1;
				}

			} while (sifirkenKontrolSecenek == 1);
		}
		else
		{
			satmaDigeriKontrol = 0;
		}

	} while (satmaDigeriKontrol == 1);

	setBakiyeCrypto(getBakiyeCrypto() - satmaBakiye);

	if (satmaBakiye != 0)
	{
		bakiye();
		 cout << "Cekim miktariniz:  " << satmaBakiye << " tl" <<  endl;
		for (int i = 0; i < 50; i++)
		{
			 cout << "-";
		}
		 cout <<  endl;
	}
}

void Hesap::bakiye() {
	for (int i = 0; i < 50; i++)
	{
		 cout << "-";
	}
	 cout <<  endl;
	 cout << "Hesap turu : " << hesapTuru <<  endl;
	 cout << "ID         : " << id <<  endl;
	 cout << "Bakiye     : " << bakiyeCrypto << " BTC" <<  endl;
	for (int i = 0; i < 50; i++)
	{
		 cout << "-";
	}
	 cout <<  endl;
}

void Hesap::kar() {
	double increase;
	double decrease;
	double totalChange;
	double futureBakiyeCrypto;

	 tm futureDateInfo = { 0 };
	futureDateInfo.tm_mday = futureDate.day;
	futureDateInfo.tm_mon = futureDate.month - 1;
	futureDateInfo.tm_year = futureDate.year - 1900;

	 time_t futureTime =  mktime(&futureDateInfo);
	 time_t currentTime =  time(nullptr);
	srand( time(nullptr));

	int daysDifference = static_cast<int>( difftime(futureTime, currentTime) / (60 * 60 * 24) + 1);

	if (hesapTuru == "Ozel Hesap ") {
		increase = 0.05;
		decrease = (rand() % 3 == 0) ? 0.1 / 30 : 0.0;
	}
	else {
		increase = 0.01;
		decrease = 0.05 * (daysDifference / 15);
	}

	totalChange = increase * daysDifference - decrease;

	futureBakiyeCrypto = bakiyeCrypto + bakiyeCrypto * totalChange;

	for (int i = 0; i < 50; i++) {
		 cout << "-";
	}
	 cout <<  endl;
	 cout << "Hesap turu : " << hesapTuru <<  endl;
	 cout << "ID         : " << id <<  endl;
	 cout << "Bakiye     : " << futureBakiyeCrypto << " BTC" <<  endl;
	for (int i = 0; i < 50; i++) {
		 cout << "-";
	}
	 cout <<  endl;

	futureDate.day = 0;
	futureDate.month = 0;
	futureDate.year = 0;
}

int Hesap::getHesapId() const {
	return id;
}

double Hesap::getBakiyeCrypto() const {
	return bakiyeCrypto;
}

 string Hesap::getHesapTuru() const {
	return hesapTuru;
}


void run();
void hesapOlusturmaArrayBosKen(Hesap*& hesapArray, int hesapArraySize,  string hesapTuru);
void hesapOlusturmaYeniArrayAcma(Hesap*& hesapArray, int hesapArraySize,  string hesapTuru);
void tarihKontrolVeAramaKar(Hesap* hesapArray, int hesapArraySize, int hesapArrayIndex, int calculateSecenek);
void bakiyeDisplay(Hesap* hesapArray, int hesapArraySize);
int getArrayIndex(const Hesap* hesaArray, int hesapArraySize);
bool isIdExists(const Hesap* hesapArray, int hesapArraySize, int id);

int main() {

	run();
	return 0;
}

void run() {
	Hesap* hesapArray;

	int hesapArraySize = 1;
	int secenek;
	 string arrayBos;
	 string islemSonra;
	bool loopKontrol;
	bool secenekKontrol;
	bool isArrayEmpty;

	hesapArray = new Hesap[hesapArraySize];

	arrayBos = "Su anda henuz hesap bulunmamaktadir.";
	islemSonra = "Baska bir sey yapmak ister misiniz?";
	loopKontrol = 1;
	isArrayEmpty = 1;

	 cout << "Lutfan asagdaki secenegi secin : " <<  endl;

	while (loopKontrol == 1)
	{
		do
		{
			 cout << "1. Genel Hesap Ac" <<  endl;
			 cout << "2. Ozel Hesap Ac" << endl;
			 cout << "3. Bir Hesaba Para Ekle" << endl;
			 cout << "4. Bir Hesaptan Para Cek" << endl;
			 cout << "5. Sistemi Tarihini Goruntule ve Duzenle" << endl;
			 cout << "6. Acilmis Tum Hesaplari Hesap Turu, Hesap Kimligi ve Miktar ile Listele" << endl;
			 cout << "7. Cikis" << endl;
			cin >> secenek;

			if (secenek > 7 || secenek <= 0)
			{
				secenekKontrol = 1;
				 cout << "Lutfen mevcut secenegi seciniz..." << endl;
			}
			else
			{
				secenekKontrol = 0;
			}

		} while (secenekKontrol == 1);

		switch (secenek)
		{
		case 1: {
			if (isArrayEmpty == 1) {
				hesapOlusturmaArrayBosKen(hesapArray, hesapArraySize, "Genel Hesap");
				isArrayEmpty = 0;
			}
			else {
				hesapArraySize++;
				hesapOlusturmaYeniArrayAcma(hesapArray, hesapArraySize, "Genel Hesap");
			}
			 cout << islemSonra << endl;
			break;
		}
		case 2: {
			if (isArrayEmpty == 1) {
				hesapOlusturmaArrayBosKen(hesapArray, hesapArraySize, "Ozel Hesap");
				isArrayEmpty = 0;
			}
			else {
				hesapArraySize++;
				hesapOlusturmaYeniArrayAcma(hesapArray, hesapArraySize, "Ozel Hesap");
			}
			 cout << islemSonra << endl;
			break;
		}
		case 3: {
			if (isArrayEmpty == 1)
			{
				 cout << arrayBos << endl;
			}
			else if (isArrayEmpty == 0 && hesapArraySize == 1)
			{
				hesapArray[0].al();
			}
			else {
				 cout << "Lutfen paranizi eklmek istediginiz hesab id  girin : " << endl;

				bakiyeDisplay(hesapArray, hesapArraySize);
				int hesapArrayIndex = getArrayIndex(hesapArray, hesapArraySize);
				hesapArray[hesapArrayIndex].al();
			}
			 cout << islemSonra << endl;
			break;
		}
		case 4: {
			if (isArrayEmpty == 1) {
				 cout << arrayBos << endl;
			}
			else if (isArrayEmpty == 0 && hesapArraySize == 1) {
				hesapArray[0].sat();
			}
			else {
				 cout << "" << endl;

				bakiyeDisplay(hesapArray, hesapArraySize);
				int hesapArrayIndex = getArrayIndex(hesapArray, hesapArraySize);
				hesapArray[hesapArrayIndex].sat();
			}
			 cout << islemSonra << endl;
			break;
		}
		case 5: {
			if (isArrayEmpty == 1)
			{
				 cout << arrayBos << endl;
			}
			else if (isArrayEmpty == 0 && hesapArraySize == 1)
			{
				tarihKontrolVeAramaKar(hesapArray, hesapArraySize, 0, 0);
			}
			else
			{
				int calculateSecenek;
				bool calculateKontrolSecenek;

				 cout << "Lutfen paranizi yatirmak istediginiz hesabin kimlik numarasini girin." << endl;

				do
				{
					cin >> calculateSecenek;
					if (calculateSecenek == 1 || calculateSecenek == 2)
					{
						calculateKontrolSecenek = 0;
					}
					else
					{
						 cout << "Lutfen secim yapmak icin uygun olan secenegi belirtin." << endl;
						calculateKontrolSecenek = 1;
					}

				} while (calculateKontrolSecenek == 1);

				if (calculateSecenek == 1)
				{
					tarihKontrolVeAramaKar(hesapArray, hesapArraySize, 0, calculateSecenek);
				}
				else {

					 cout << "Lutfen paranizi yatirmak istediginiz hesabin kimlik numarasini girin." << endl;

					bakiyeDisplay(hesapArray, hesapArraySize);
					int hesapArrayIndex = getArrayIndex(hesapArray, hesapArraySize);
					tarihKontrolVeAramaKar(hesapArray, hesapArraySize, hesapArrayIndex, calculateSecenek);
				}
			}
			 cout << islemSonra << endl;
			break;
		}
		case 6: {
			if (isArrayEmpty == 1)
			{
				 cout << arrayBos << endl;
			}
			else {
				 cout << "Iste liste : " << endl;
				bakiyeDisplay(hesapArray, hesapArraySize);
			}
			 cout << islemSonra << endl;
			break;
		}
		case 7: {
			loopKontrol = 0;
			break;
		}
		default:
			 cout << "Gecersiz secenek. Lutfen gecerli bir secenek girin." << endl;
			break;
		}
	}
	delete[] hesapArray;
	hesapArray = nullptr;
}


void hesapOlusturmaArrayBosKen(Hesap*& hesapArray, int hesapArraySize, string hesapTuru) {
	srand(time(nullptr));
	int randomId;

	randomId = 1000 + rand() % 9000;
	hesapArray[0].setHesapId(randomId);
	hesapArray[0].setHesapTuru(hesapTuru);

	 cout << "Tebrikler, yeni bir hesap basariyla acildi. Iste guncel hesap bilgileriniz ." << endl;
	hesapArray[hesapArraySize - 1].bakiye();
}

void hesapOlusturmaYeniArrayAcma(Hesap*& hesapArray, int hesapArraySize, string hesapTuru) {
	Hesap* tempHesapArray = new Hesap[hesapArraySize];

	srand(time(nullptr));
	int randomId;

	for (int i = 0; i < hesapArraySize - 1; i++)
	{
		tempHesapArray[i].setHesapId(hesapArray[i].getHesapId());
		tempHesapArray[i].setBakiyeCrypto(hesapArray[i].getBakiyeCrypto());
		tempHesapArray[i].setHesapTuru(hesapArray[i].getHesapTuru());
	}

	delete[] hesapArray;
	hesapArray = nullptr;

	hesapArray = new Hesap[hesapArraySize];

	for (int i = 0; i < hesapArraySize - 1; i++)
	{
		hesapArray[i].setHesapId(tempHesapArray[i].getHesapId());
		hesapArray[i].setBakiyeCrypto(tempHesapArray[i].getBakiyeCrypto());
		hesapArray[i].setHesapTuru(tempHesapArray[i].getHesapTuru());
	}

	delete[] tempHesapArray;
	tempHesapArray = nullptr;

	do
	{
		randomId = 1000 + rand() % 9000;
	} while (isIdExists(hesapArray, hesapArraySize, randomId));

	hesapArray[hesapArraySize - 1].setHesapId(randomId);
	hesapArray[hesapArraySize - 1].setHesapTuru(hesapTuru);

	 cout << "Tebrikler! Basariyla yeni bir hesap actiniz. Iste guncel hesap bilgileriniz : " << endl;
	hesapArray[hesapArraySize - 1].bakiye();
}

void tarihKontrolVeAramaKar(Hesap* hesapArray, int hesapArraySize, int hesapArrayIndex, int calculateSecenek) {
	int daysInMonth[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	int futureDay;
	int futureMonth;
	int futureYear;
	bool kontrolValidDate;

	time_t currentTime = time(nullptr);
	tm localTimeInfo;
	localtime_s(&localTimeInfo, &currentTime);
	tm futureDate;

	do {
		cout << "Lutfen ileri bir tarih girin (GG-AA-YYYY)." << endl;
		cout << "Gunu girin:";
		cin >> futureDay;
		cout << "Ayi girin:";
		cin >> futureMonth;
		cout << "Yili girin :";
		cin >> futureYear;

		futureDate = { 0, 0, 0, futureDay, futureMonth - 1, futureYear - 1900 };

		if ((futureYear % 4 == 0 && futureYear % 100 != 0) || (futureYear % 400 == 0)) {
			daysInMonth[1] = 29;
		}
		else
		{
			daysInMonth[1] = 28;
		}

		if (mktime(&localTimeInfo) >= mktime(&futureDate)) {
			cout << "Gecersiz tarih .Lutfan gelecekte bir tarih girin. . ." << endl;
			kontrolValidDate = 1;
		}
		else if (futureMonth < 1 || futureMonth > 12)
		{
			cout << "Gecersiz tarih(ay) .Lutfan gecerli bir tarih girin. . ." << endl;
			kontrolValidDate = 1;
		}
		else if (futureDay > daysInMonth[futureMonth - 1] || futureDay < 1)
		{
			cout << "Gecersiz tarih(gun) .Lutfan gecerli bir tarih girin. ." << endl;
			kontrolValidDate = 1;
		}
		else
		{
			kontrolValidDate = 0;
		}

	} while (kontrolValidDate == 1);

	if (calculateSecenek == 1)
	{
		for (int i = 0; i < hesapArraySize; i++)
		{
			hesapArray[i].futureDate.day = futureDay;
			hesapArray[i].futureDate.month = futureMonth;
			hesapArray[i].futureDate.year = futureYear;

			hesapArray[i].kar();
		}
	}
	else
	{
		hesapArray[hesapArrayIndex].futureDate.day = futureDay;
		hesapArray[hesapArrayIndex].futureDate.month = futureMonth;
		hesapArray[hesapArrayIndex].futureDate.year = futureYear;

		hesapArray[hesapArrayIndex].kar();
	}
}

void bakiyeDisplay(Hesap* hesapArray, int hesapArraySize) {
	for (int i = 0; i < hesapArraySize; i++)
	{
		hesapArray[i].bakiye();
	}
}

int getArrayIndex(const Hesap* hesapArray, int hesapArraySize) {
	int hesapArrayIndex;
	int id;
	bool hesapIdKontrol;

	cout << "ID :";
	cin >> id;
	hesapIdKontrol = 1;

	while (hesapIdKontrol == 1) {
		for (int i = 0; i < hesapArraySize; i++) {
			if (hesapArray[i].getHesapId() == id) {
				hesapIdKontrol = 0;
				hesapArrayIndex = i;
			}
		}

		if (hesapIdKontrol == 1) {
			cout << "ID numarasi gecersiz .Lutfen gecerli bir id numarasi girin. . ." << endl;
			cout << "ID :";
			cin >> id;
		}
	}

	return hesapArrayIndex;
}

bool isIdExists(const Hesap* hesapArray, int hesapArraySize, int id) {
	for (int i = 0; i < hesapArraySize; ++i) {
		if (hesapArray[i].getHesapId() == id) {
			return 1;
		}
	}
	return 0;
}