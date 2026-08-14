#pragma once

#include <boost/noncopyable.hpp>
#include "Util/Name.h"
#include "Debug\RbxCrash.h"

namespace RBX {

	namespace Reflection {

		class Descriptor : public boost::noncopyable {
		public:
			// Basic Attributes for every Lua push
			struct Attribute {
				/* 0x00 */ const char* name;
				/* 0x04 */ bool deprecated;
				/* 0x08 */ int _8;
			};


		//94.20% equivalent match, name register store is before lockedDown
		Descriptor(Descriptor::Attribute attributes) 
			: deprecated(attributes.deprecated)
			, _8(attributes._8)
			, name(RBX::Name::declare(attributes.name))
		{
			RBXCRASH_ASSERT(lockedDown == false);

			RELEASE_ASSERT_FILE_LINE_MSG(!this->name.empty(), "!this->name.empty() file: D:\\BuildAgent\\work\\Trunk2012\\Client\\App\\include\\reflection/Descriptor.h line: 61", 
				"D:\\BuildAgent\\work\\Trunk2012\\Client\\App\\include\\reflection/Descriptor.h", 61);
		}

			/* 0x00 */ virtual ~Descriptor() {}  // actual function seems to be at 00412820, scaling destructor is at 004079d0

			static bool lockedDown;
		private:
			/* 0x04 */ unsigned short _4;
			/* 0x06 */ bool deprecated;
			/* 0x08 */ int _8;
			/* 0x0C */ const Name& name;
		};

	};

}