#pragma once

#include <map>
#include <vector>


namespace RBX {
	
	class BrickColor {
	public:
		// Enum value names based on RBXGSDecomp: https://github.com/RBLXDecomp/RBXGSdecomp/blob/master/Client/App/include/v8datamodel/BrickColor.h#L16
		enum Number {
			lego_1 = 1,
		};

		class BrickMap {
		public:
			// Struct for defining each color's values
			struct ColorInfo {
				// ....
			};

			BrickMap(); // 
			~BrickMap(); // 

		public:
			/* 0x00 */ std::vector<Number> _0;
			/* 0x0 */

		};
	};
}