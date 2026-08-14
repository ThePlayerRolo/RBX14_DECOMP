#pragma once

#include <FLog.h>

// Name of this file is based on assert in IOS build

namespace RBX {
	namespace _internal_ {
		typedef void (*_debugHook_func)(const char* msg, int line);

		extern _debugHook_func _debugHook; // Set to nullptr in Release builds
	}
};


void RBXCRASH();
void RBXCRASH(const char* msg);
void ReleaseAssert(int, const char* msg);

#define RBXCRASH_ASSERT(assert) if (!(assert)) RBXCRASH();
#define RBXCRASH_ASSERT_MSG(assert, msg) if (!(assert)) RBXCRASH(msg)


