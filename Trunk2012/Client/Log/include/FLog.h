#pragma once


#define EXPORT _declspec(dllexport)


EXPORT void hi(); 


namespace FLog {
	extern bool Asserts; // defined in the binaries and not flog?
};