#include "Windows.h"
#include <string>

#ifdef FileDll_EXPORTS
#define API __declspec(dllexport)
#else
#define API __declspec(dllimport)
#endif 

extern "C"
{
	API void writeToFile(std::string);
}
