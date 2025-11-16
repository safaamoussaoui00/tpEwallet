#pragma once
#include <string>

using namespace std;
class Authentifiable

{
	public:
		virtual bool Authentifier(string cle) = 0;
		
};

