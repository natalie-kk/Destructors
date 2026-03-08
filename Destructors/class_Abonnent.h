#pragma once
class Abonnent {
	char* surname;
	char* name;
	char* mobileph;
	char* workph;
	char* homeph;
	char* extraInfo;
	
public:
	Abonnent();
	Abonnent(const char* sn, const char* n, const char* mp, const char* wp, const char* hp, const char* info);
	~Abonnent();

	inline void SetName(const char* n);
	inline const char* GetName() const;
	inline void SetSurName(const char* sn);
	inline const char* GetSurName() const;
	inline void SetMPhone(const char* mp);
	inline const char* GetMPhone() const;
	void SetWorkPhone(const char* wp);
	const char* GetWorkPhone() const;
	void SetHomePhone(const char* hp);
	const char* GetHomePhone() const;
	void SetInfo(const char* info);
	const char* GetInfo() const;
	char* copy_s(char*& dest, int size, const char* source);

	Abonnent** AddNew(Abonnent**& abonnents, int& size);
	Abonnent** RemoveEl(Abonnent**& abonnents, int& size, int index);
	static int SearchInd(Abonnent**& abonnents, const int& size, char* userName, char* userSrn);
	void Input();

	void Output() const;
};
