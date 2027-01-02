#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
void wielkopolska() {
	std::cout << "/* WIELKOPOLSKA! */" << std::endl;
	std::cout << "Write name of city/town in  Wielkopolska : ";
	std::string twielkopolska;
	std::cin >> twielkopolska;
	std::transform(twielkopolska.begin(), twielkopolska.end(), twielkopolska.begin(),[](unsigned char c) {return std::tolower(c);});

	if (twielkopolska == "poznan") {
		std::cout << "Buses: " << std::endl;
		std::cout << "	113: From Gorzyn PKM To Gorczyn PKM (17 stops)" << std::endl;
		std::cout << "	121: From Ogrody To Ogrody (4 stops)" << std::endl;
		std::cout << "	122: From Junikowo To Junikowo (16 stops)" << std::endl;
		std::cout << "	123: From Krzesiny To Staroleka PKM (9 stops)" << std::endl;
		std::cout << "	124: From Instytut Technologiczno-Przyrodniczy To Safony (9 stops)" << std::endl;
		std::cout << "	125: From Franowo To Franowo (25 stops)" << std::endl;
		std::cout << "	145: From Dworzec Zachodni To Kacza (12 stops)" << std::endl;
		std::cout << "	146: From Boranta To Stary Strzeszyn (24 stops)" << std::endl;
		std::cout << "	148: From Poznan Glowny To Poznan Glowny (35 stops)" << std::endl;
		std::cout << "	149: From Debiec PKM To Gorczyn PKM (18 stops)" << std::endl;
		std::cout << " 	151: From Osiedle Sobielskiego To Osiedle Sobielskiego (33 stops)" << std::endl;
		std::cout << "	152: From Rondo Rataje To Darzybor (22 stops)" << std::endl;
		std::cout << "	153: From Staroleka PKM To Sypniewo (26 stops)" << std::endl;
		std::cout << "	154: From Splawie To Rondo Rataje (13 stops)" << std::endl;
		std::cout << "	156: From Ogrody To Krzyzowniki (13 stops)" << std::endl;
		std::cout << "	157: From Rondo Srodka To Mogilenska (16 stops)" << std::endl;
		std::cout << "	158: From Sypniewo To Staroleka PKM (16 stops)" << std::endl;
		std::cout << "	159: From Poznan Glowny To Port Lotniczy Lawica (14 stops)" << std::endl;
		std::cout << "	160: From Stary Strzeszyn To Garbary PKM (21 stops)" << std::endl;
		std::cout << "	162: From Rondo Rataje To Rondo Rataje (34 stops)" << std::endl;
		std::cout << "	163: From Garbary PKM To Gorczyn PKM (20 stops)" << std::endl;
		std::cout << "	164: From Puszkina To Kacza (31 stops)" << std::endl;
		std::cout << "	166: From Zielniec To Rondo Rataje (23 stops)" << std::endl;
		std::cout << "	167: From Rondo Srodka To Radojewo (22 stops)" << std::endl;
		std::cout << "	168: From Strzeszyn PKM To Poznan Glowny (21 stops)" << std::endl;
		std::cout << "	169: From Osidle Kopernika To Luzycka (26 stops)" << std::endl;
		std::cout << "	170: From Rondo Solidarnosci To Puszkina (14 stops)" << std::endl;
		std::cout << "	171: From Osiedle Debina To Osiedle Wichrowe Wzgorze (28 stops)" << std::endl;
		std::cout << "	173: From Rondo Srodka To Janikowo (11 stops)" << std::endl;
		std::cout << "	174: From Unii Lubelskiej To Osidle Sobielskiego (37 stops)" << std::endl;
		std::cout << "	175: From Gorczyn PKM To Debiec PKM (12 stops)" << std::endl;
		std::cout << "	176: From Osidle Debina To Garbary PKM (17 stops)" << std::endl;
		std::cout << "	177: From Junikowo To Rondo Kaponiera (22 stops)" << std::endl;
		std::cout << "	178: From Rondo Srodka To Starych Szeregow (20 stops)" << std::endl;
		std::cout << "	179: From Kacza To Debiec PKM (14 stops)" << std::endl;
		std::cout << "	180: From Gorczyn PKM To Sycowska Centrum Handlowe (14 stops)" << std::endl;
		std::cout << "	181: From Krzywoustego To Rondo Rataje (16 stops)" << std::endl;
		std::cout << "	182: From Osidle Wichrowe Wzgorze To Gorczyn PKM (24 stops)" << std::endl;
		std::cout << "	183: From Rondo Srodka To Szrych Szeregow (27 stops)" << std::endl;
		std::cout << "	184: From Rondo Rataje To Termy Maltanskie (29 stops)" << std::endl;
		std::cout << "	185: From Osiedle Sobielskiego To Rondo Srodka (26 stops)" << std::endl;
		std::cout << "	186: From Ogrody To Kiekrz (23 stops)" << std::endl;
		std::cout << "	188: From Osiedle Sobielskiego To Umultowo Szkola (23 stops)" << std::endl;
		std::cout << "	189: From Staroleka PKM To Unii Lubelskiej (13 stops)" << std::endl;
		std::cout << "	190: From Krzyzowa Szpital To Osiedle Sobielskiego (30 stops)" << std::endl;
		std::cout << "	191: From Osiedle Kopernika To Osiedle Sobielskiego (33 stops)" << std::endl;
		std::cout << "	193: From Gorczyn PKM To Osiedle Sobielskiego (32 stops)" << std::endl;
		std::cout << "	194: From Staroleka PKM To Staroleka Wielka (11 stops)" << std::endl;
		std::cout << "	196: From Rondo Rataje To Rondo Rataje (36 stops)" << std::endl;
		std::cout << "	198: From Osiedle Sobielskiego To UAM Osiedle Rozany Potok (6 stops)" << std::endl;
		std::cout << "	212: From Kacza To Szwajcarska Szpital (33 stops)" << std::endl;
		std::cout << "	213: From Debiec PKM To Mogilenska (28 stops)" << std::endl;
		std::cout << "	214: From Randojewo To Junikowo (40 stops)" << std::endl;
		std::cout << "	215: From Osiedle Sobielskiego To Osiedle Debina (38 stops)" << std::endl;
		std::cout << "	216: From Poznan Glowny To Poznan Glowny (55 stops)" << std::endl;
		std::cout << "	217: From Staroleka PKM To Glowna (22 stops)" << std::endl;
		std::cout << "	218: From Osiedle Sobielskiego To Franowo (44 stops)" << std::endl;
		std::cout << "	219: From Poznan Glowny To Wichrowa (19 stops)" << std::endl;
		std::cout << "	220: From Garbary PKM To Garbary PKM (48 stops)" << std::endl;
		std::cout << "	221: From Sypniewo To Garbary PKM (32 stops)" << std::endl;
		std::cout << "	222: From Mogilenska To Port Lotniczy Lawica (50 stops)" << std::endl;
		std::cout << "	223: From Zieliniec To Kacza (29 stops)" << std::endl;
		std::cout << "	224: From Rondo Lawickich Wydm To Boranta (33 stops)" << std::endl;
		std::cout << "	226: From Poznan Glowny To Poznan Glowny (56 stops)" << std::endl;
		std::cout << "	227: From Kozleglowny/Osiedle Lesne To Rondo Rataje (15 stops)" << std::endl;
		std::cout << "	231: From Uniji Lubelskiej To Wroclawska (18 stops)" << std::endl;
		std::cout << "	250: From Gorczyn PKM To Gluchowo/Stawna (42 stops)" << std::endl;
		std::cout << "	252: From Rondo Srodka To Przebedowo/Petla (42 stops)" << std::endl;
		std::cout << "	253: From Osiedle Sobielskiego To Chludowo Szkola (37 stops)" << std::endl;
		std::cout << "	257: From Junikowo To Dopiewo/Dworzec Kolejowy (27 stops)" << std::endl;
		std::cout << "	258: From Poznan Glowny To Tarnowo pdg/Centrum (44 stops)" << std::endl;
		std::cout << "	312: From Rondo Srodka To Promnice/Klonowa (33 stops)" << std::endl;
		std::cout << "	320: From Kicin/Petla To Rondo Srodka (16 stops)" << std::endl;
		std::cout << "	321: From Kicin/Petla To Wrzoska Szpitale (18 stops)" << std::endl;
		std::cout << "	322: From Czerwonak/Cmentarz To Piatkowska (17 stops)" << std::endl;
		std::cout << "	323: From Rondo Srodka To Tuczno/Petla (35 stops)" << std::endl;
		std::cout << "	341: From Przebedowo/Petla To Rondo Srodka (35 stops)" << std::endl;
		std::cout << "	342: From Rondo Srodka To Przebedowo/Petla (39 stops)" << std::endl;
		std::cout << "	348: From Osiedle Sobielskiego To Przebedowo/Petla (34 stops)" << std::endl;
		std::cout << "	381: From Murowana Goslina/Msciszewska SP1 To Zielonka/Petla (11 stops)" << std::endl;
		std::cout << "	382: From Uchorowo/Petla To Dluga Goslina/Szkola (17 stops)" << std::endl;
		std::cout << "	383: From Lopuchowo/Szkola To Glebocko/Zacisze (4 stops)" << std::endl;
		std::cout << "	384: From Plawno/Petla To Murowana Goslina/Szkola (15 stops)" << std::endl;
		std::cout << "	388: From Czerwonak/PKM To Debogora/Dabrowki (25 stops)" << std::endl;
		std::cout << "	390: From Uchorowo/Petla To Murowana Goslina/Lesna (13 stops)" << std::endl;
		std::cout << "	391: From Murowana Goslina/PKM To Msciszewo/Gorka (11 stops)" << std::endl;
		std::cout << "	392: From Owinska/PKM To Potasze/Jodlowa (8 stops)" << std::endl;
		std::cout << "	393: From Murowana Goslina/Lesna To Lopuchowko/Petla (12 stops)" << std::endl;
		std::cout << "	394: From Miekowo/Stokrotkowa To Czerwonak/PKM (5 stops)" << std::endl;
		std::cout << "	395: From Plawno/Petla To Murowana Goslina/Lesna (14 stops)" << std::endl;
		std::cout << "	396: From Kozieglowy/Szkola To Potasze/Jodlowa (24 stops)" << std::endl;
		std::cout << "	397: From Bolechowo-Os./PKM To Biedrusko/Park (2 stops)" << std::endl;
		std::cout << "	399: From Murowana Goslina/PKM To Rogozna/Kosciuszki Rondo (12 stops)" << std::endl;
		std::cout << "	400: From Rondo Osiedle Raczynskiego To Rondo Osiedle Raczynskiego (33 stops)" << std::endl;
		std::cout << "	401: From Rondo Srodka To Dworzec Osiedle Kosciuszkowcow (12 stops)" << std::endl;
		std::cout << "	405: From Rondo Srodka To Rynek Swarzedz (12 stops)" << std::endl;
		std::cout << "	406: From CH Jasin To Rondo Srodka (15 stops)" << std::endl;
		std::cout << "	407: From Rondo Srodka To Rabowicka/Petla (14 stops)" << std::endl;
		std::cout << "	412: From Swarzedz/Wezel Przesiadkowy To Rondo Srodka (17 stops)" << std::endl;
		std::cout << "	416: From Gruszczyn/Katarzynska To Mogilenska (13 stops)" << std::endl;
		std::cout << "	425: From Zalasewo/Osiedle Lesne To Franowo (15 stops)" << std::endl;
		std::cout << "	431: From Kleszczewo/Park To Rondo Rataje (26 stops)" << std::endl;
		std::cout << "	432: From Rondo Rataje To Kleszczewo/Park (26 stops)" << std::endl;
		std::cout << "	433: From Rondo Rataje To Gowarzewo/Czeresniowa (20 stops)" << std::endl;
		std::cout << "	460: From Dworzec PKP 2 To Dworzec PKP 2 (18 stops)" << std::endl;
		std::cout << "	461: From Dworzec PKP 1 To Dworzec PKP 1 (23 stops)" << std::endl;
		std::cout << "	462: From Dworzec PKP 1 To Dworzec PKP 2 (10 stops)" << std::endl;
		std::cout << "	463: From Dworzec PKP 2 To Dworzec PKP 2 (9 stops)" << std::endl;
		std::cout << "	464: From Dworzec PKP 1 To Siedlec / 92 (14 stops)" << std::endl;
		std::cout << "	465: From SP nr 2 I To Dworzec PKP 2 (13 stops)" << std::endl;
		std::cout << "	484: From Swarzedz/Wezel Przesiadkowy To Osiedle Lesne (14 stops)" << std::endl;
		std::cout << "	485: From Swarzedz/Wezel Przesiadkowy To Jerzykowo/Plac Piastowski (14 stops)" << std::endl;
		std::cout << "	486: From Siekierki/Petla To Swarzedz/Wezel Przesiadkowy (19 stops)" << std::endl;
		std::cout << "	488: From Kleszczewo/Park To Kleszczewo/Park (19 stops)" << std::endl;
		std::cout << "	489: From Kleszczewo/Park To Swarzedz/Wezel Przesiadkowy (25 stops)" << std::endl;
		std::cout << "	490: From Swarzedz/Wezel Przesiadkowy To Swarzedz/Wezel Przesiadkowy (7 stops)" << std::endl;
		std::cout << "	491: From Dworzec/Osiedle Kosciuszkowcow To Swarzedz/Wezel Przesiadkowy (11 stops)" << std::endl;
		std::cout << "	492: From Kobylnica/Wezel To Uzarzewo/Petla (4 stops)" << std::endl;
		std::cout << "	493: From Karlowice/Petla To Kobylnica/Wezel (7 stops)" << std::endl;
		std::cout << "	494: From Garby Male/Petla To Kobylnica/Stacja PKP (20 stops)" << std::endl;
		std::cout << "	497: From Kruszewnia To Osiedle Lesne (13 stops)" << std::endl;
		std::cout << "	498: From Swarzedz/Wezel Przesiadkowy To Kruszewnia (15 stops)" << std::endl;
		std::cout << "	499: From Osiedle Lesne To Dworzec/Osiedle Kosciuszkowcow (23 stops)" << std::endl;
		std::cout << "	501: From Blazejewo/Osiedle Przylesie To Rondo Rataje (14 stops)" << std::endl;
		std::cout << "	502: From Rondo Rataje To Blazejewo/Osiedle Przylesie (34 stops)" << std::endl;
		std::cout << "	503: From Rondo Rataje To Szczodrzykowo/Szkola (17 stops)" << std::endl;
		std::cout << "	511: From Kamionki/Klonowa To Rondo Rataje (36 stops)" << std::endl;
		std::cout << "	512: From Borowiec/Szkola To Rondo Rataje (36 stops)" << std::endl;
		std::cout << "	527: From From Kamionki/Petla To Staroleka PKM (32 stops)" << std::endl;
		std::cout << "	560: From Zaniemysl/Kosciol To Rondo Rataje (27 stops)" << std::endl;
		std::cout << "	561: From Zaniemysl/Kosciol To Rondo Rataje (22 stops)" << std::endl;
		std::cout << "	580: From Kornik/Plac Niepodleglosci To Kornik/Plac Niepodleglosci (20 stops)" << std::endl;
		std::cout << "	582: From Kornik/Szkola nr 1 To Sroda Wielkopolska/Dworzec PKS (12 stops)" << std::endl;
		std::cout << "	590: From Szczodrzykowo/Kornik PKM To Kornik/Plac Niepodleglosci (6 stops)" << std::endl;
		std::cout << "	591: From Szczodrzykowo/Szkola To Kromolice/Petla (7 stops)" << std::endl;
		std::cout << "	592: From Kornik/Plac Niepodleglosci To Robakowo/Szkola (15 stops)" << std::endl;
		std::cout << "	593: From Kamionki/Szkola To Borowiec/Szkola (9 stops)" << std::endl;
		std::cout << "	594: From Szczytniki/Petla To Kamionki/Szkola (8 stops)" << std::endl;
		std::cout << "	595: From Kornik/Szkola nr 1 To Kornik/Szkola nr 1 (41 stops)" << std::endl;
		std::cout << "	596: From Kornik/Szkola nr 1 To Czolowo/Wies (10 stops)" << std::endl;
		std::cout << "	598: From Kornik/Reja To Czmon/Cwierkowa (14 stops)" << std::endl;
		std::cout << "	599: From Kornik/Plac Niepodleglosci To Szczytniki/Petla (9 stops)" << std::endl;
		std::cout << "	602: From Leczyca/Dworcowa To Debiec PKM (10 stops)" << std::endl;
		std::cout << "	603: From Garbary PKM To Leczyca/Dworcowa (20 stops)" << std::endl;
		std::cout << "	610: From Gorczyn PKM To Debiec PKM (31 stops)" << std::endl;
		std::cout << "	611: From Debiec PKM To Sycowska/Centrum Handlowe (12 stops)" << std::endl;
	}
	else if (twielkopolska == "rawicz") {
		std::cout << "Buses: " << std::endl;
		std::cout << "	1: From Rawicz To Zolednica (19 stops)" << std::endl;
		std::cout << "	2: From Rawicz To Wydawy (21 stops)" << std::endl;
		std::cout << "	3: From Rawicz To Katy (21 stops)" << std::endl;
		std::cout << "	4: From Rawicz To Zylice (15 stops)" << std::endl;
		std::cout << "	5: From Rawicz To Wasosz (19 stops)" << std::endl;
		std::cout << "	D31: From Rawicz to Gora Slaska (5 stops)" << std::endl;
		std::cout << "Trams: " << std::endl;
		std::cout << "	There is no tram in Rawicz" << std::endl;
	}
	else if (twielkopolska == "leszno") {
		std::cout << "Buses: " << std::endl;
		std::cout << "	1: From Jagielly To Rynek Zaborowski (18 stops)" << std::endl;
		std::cout << "	2: From Strzyzewice To Rejtana (29 stops)" << std::endl;
		std::cout << "	3: From Osiecka cmentarz To Strzyzewice (34 stops)" << std::endl;
		std::cout << "	4: From Rynek Zaborowski To Wilkowice (31 stops)" << std::endl;
		std::cout << "	5: From Osiecka cmentarz To Kosmonautow (27 stops)" << std::endl;
		std::cout << "	6: From Rejtana To Towarowa Dworzec PKP (20 stops)" << std::endl;
		std::cout << "	8: From Rynek Zaborowski To Goniembice (23 stops)" << std::endl;
		std::cout << "	10: From Okrezna To Dworzec PKP (21 stops)" << std::endl;
		std::cout << "	11: From Jagielly To Swieciechowa (20 stops)" << std::endl;
		std::cout << "	12: From Kloda stacja kolejowa To Jagielly (29 stops)" << std::endl;
		std::cout << "	17: From Rejtana To Rejtana (przez Gmine Lipno) (34 stops)" << std::endl;
		std::cout << "Trams: " << std::endl;
		std::cout << "	There is no tram in Leszno" << std::endl;
	}
	else if (twielkopolska == "mosina") {
		std::cout << "Buses: " << std::endl;
		std::cout << "	691: From Mosina Dworcowa To Mosina Dworcowa (30 stops)" << std::endl;
		std::cout << "	692: From Mosina Dworcowa To Mosina Dworcowa (20 stops)" << std::endl;
		std::cout << "	693: From Mosina Dworcowa To Mosina Dworcowa (8 stops)" << std::endl;
		std::cout << "	694: From Mosina Dworcowa To Mosina Dworcowa (10 stops)" << std::endl;
		std::cout << "	698: From Mosina Dworcowa To Mosina Dworcowa (20 stops)" << std::endl;
		std::cout << "	699: From Mosina Dworcowa To Mosina Dworcowa (64 stops)" << std::endl;
		std::cout << "	651: From Mosina Dworcowa To Debiec PKM (27 stops)" << std::endl;
		std::cout << "Trams: " << std::endl;
		std::cout << "	There is no tram in Mosina" << std::endl;
	}
	else if (twiekopolska == "koscian") {
		std::cout << "Buses: " << std::endl;
		std::cout << "	1: From Ul.Dworcowa To Ul.Dworcowa (22 stops)" << std::endl;
		std::cout << "	2: From Ul.Dworcowa To Ul.Dworcowa (37 stops)" << std::endl;
		std::cout << "Tram: " << std::endl;
		std::cout << "	There is no tram in Koscian" << std::endl;
	}
	else if (twiekopolska == "kalisz") {
		std::cout << "Buses: " << std::endl;
		std::cout << "	1: From Poznanska Kampus UK To Lesna Winiary Petla (35 stops)" << std::endl;
		std::cout << "	1A: From Poznanska Kampus UK Petla To Opatowek (35 stops)" << std::endl;
		std::cout << "	3: From Wyszynskiego Sloneczna To Elektryczna Prat & Whitney (23 stops)" << std::endl;
		std::cout << "	3A: From Wyszynskiego Sloneczna To Szale Petla (32 stops)" << std::endl;
		std::cout << "	3B: From Wyszynskiego Sloneczna To Wolica Szpital (30 stops)" << std::endl;
		std::cout << "	4: From Wyszynskiego Sloneczna To Wyszynskiego Sloneczna (49 stops)" << std::endl;
		std::cout << "	5: From Metalowcow Petla To Godebskiego Petla (29 stops)" << std::endl;
		std::cout << "	6: From Elektryczna Prat & Whitney To Pucka Szpital (32 stops)" << std::endl;
		std::cout << "	7: From Elektryczna Prat & Whitney To Majkowska Medix (22 stops)" << std::endl;
		std::cout << "	8: From Biskupice To Wal Bernardyski Bazancia (23 stops) " << std::endl;
		std::cout << "	9: From Wyszynskiego Sloneczna To Lesna Winiary Petla (35 stops)" << std::endl;
		std::cout << "	N1: From Wyszynskiego Sloneczna To Lubelska Winiary (25 stops)" << std::endl;
		std::cout << "	11: From Wyszynskiego Sloneczna To Lesna Winiary Petla (27 stops)" << std::endl;
		std::cout << "	12: From Wyszynskiego Sloneczna To Poznanska Cmentarz Komunalny Petla (23 stops)" << std::endl;
		std::cout << "	12K: From Wyszynskiego Sloneczna To Koscielna Wies Petla (25 stops)" << std::endl;
		std::cout << "	13: From Batalionow Chlopskich To Godebskiego Petla (25 stops)" << std::endl;
		std::cout << "	14: From Wyszynskiego Sloneczna To Wyszynskiego Sloneczna (49 stops)" << std::endl;
		std::cout << "	16: From Wyszynskiego Sloneczna To Wal Bernardynski Bazancia (24 stops)" << std::endl;
		std::cout << "	17: From Wal Bernardynski Bazancia To Biskupice (22 stops)" << std::endl;
		std::cout << "	18: From Wyszynskiego Sloneczna To Kolonia Skarszewek OSP (27 stops)" << std::endl;
		std::cout << "	19: From Wal Bernardynski Bazancia To Skalmierzyce (29 stops)" << std::endl;
		std::cout << "	21: From Rajkowska Petla To Rajkowska Petla (25 stops)" << std::endl;
		std::cout << "	22: From Wyszynskiego Sloneczna To Szlak Bursztynowy Zwirki i Wigury (22 stops)" << std::endl;
		std::cout << "Trams: " << std::endl;
		std::cout << "	There is no tram in Kalisz" << std::endl;
	}
	else if (twielkopolska == "krotoszyn") {
		std::cout << "Buses :" << std::endl;
		std::cout << "	M-2: From Krotoszyn, ul.Mickiewicza I To Krotoszyn, ul.Maly Rynek (31 stops)" << std::endl;
		std::cout << "	M-1: From Krotoszyn, ul.Mickiewicza I To Krotoszyn, ul.Florianska (30 stops)" << std::endl;
		std::cout << "	J: From Jarocin, Moniuszki-Zajezdnia To Krotoszyn, ul.Maly Rynek (50 stops)" << std::endl;
		std::cout << "	1: From Krotoszyn, ul.Fabryczna VII To Cieszkow, Rynek (12 stops)" << std::endl;
	}
}
void dolnyslask() {
	std::cout << "/* DOLNY SLASK! */" << std::endl;
	std::cout << "Write name of city/town in dolnyslask :";
	std::string tdolnyslask;
	std::cin >> tdolnyslask;
	std::transform(tdolnyslask.begin(), tdolnyslask.end(), tdolnyslask.begin(),[](unsigned char c) { return std::tolower(c);});
}
int main() {
	std::cout << "/* Terminal Transport Info */" << std::endl;
	std::cout << "Write name of region :";
	std::string name;
	std::cin >> name;
	std::transform(name.begin(), name.end(), name.begin(),[](unsigned char c) {return std::tolower(c);});

	if (name == "wielkopolska") {
		wielkopolska();
	}
	else if (name == "dolnyslask") {
		dolnyslask();
	}
	else if (name == "pomorkie");
	else if (name == "mazowieckie");
}
