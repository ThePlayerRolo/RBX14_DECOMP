#pragma once

#include <string>

namespace RBX {

	class Name {

	public:
	private:
		Name(const const char* & name); // I assume its like this since it writing it out like const const char* & is weird 
		void setOrderIndex();
	public:
		bool empty() const {
			return &getNullName() == this;
		}
	public:
		static const Name& declare(const const char* &);
		static const Name& getNullName();
	private:
		/* 0x00 */ int dictionaryIndex;
		/* 0x04 */ std::string name;
	};

}