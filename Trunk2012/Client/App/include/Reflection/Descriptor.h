#pragma once

#include <boost/noncopyable.hpp>



namespace RBX {

	namespace Reflection {

		class Descriptor {
		public:
			// Basic Attributes for every Lua push
			struct Attribute {
				const char* name;
				unsigned char isDeprecated;
				int _8;
			};


			Descriptor();
			virtual ~Descriptor();

		private:

		};

	};

}