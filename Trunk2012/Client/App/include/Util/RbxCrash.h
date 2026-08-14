#pragma once

#include <FLog.h>

// Name of this file is based on assert in IOS build

namespace RBX {
	typedef bool (*_debugHook_func)(const char* msg, const char* file, int line);
	namespace _internal_ {

		extern _debugHook_func _debugHook; // Set to nullptr in Release builds
	}
	// possibly fabricated
	static inline _debugHook_func debugHook() {
		return _internal_::_debugHook;
	}
};


void RBXCRASH();
void RBXCRASH(const char* msg);
void ReleaseAssert(int, const char* msg);

#define RBXCRASH_ASSERT(assert) if (!(assert)) RBXCRASH();
#define RBXCRASH_ASSERT_MSG(assert, msg) if (!(assert)) RBXCRASH(msg)


// Fabricated Version for decomp
#define RELEASE_ASSERT_FILE_LINE_MSG(assert, releaseassert_msg, file, line) \
	if (FLog::Asserts) { \
		if (!assert) { \
		if (!RBX::debugHook() || !RBX::debugHook()(#assert, file, line)) { \
				ReleaseAssert(FLog::Asserts, releaseassert_msg); \
			} \
		} \
	}