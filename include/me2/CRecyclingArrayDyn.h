#ifndef _C_RECYCLING_ARRAY_DYN
#define _C_RECYCLING_ARRAY_DYN

#include <globals.h>

template <typename T>   
class CRecyclingArrayDyn {
public:
	CRecyclingArrayDyn(int capacity) {
		this->capacity = capacity;
		unk_10 = new bool[capacity];
		unk_0c = new T[capacity];
		for (int index = 0; index < capacity; index++) {
			unk_10[index] = false;
		}
		unk_dd8 = 0;
		size = 0;
		unk_14 = 0;
	}

	/* vtb 0x00 */ virtual ~CRecyclingArrayDyn() {
		delete[] unk_10;
		delete[] unk_0c;
	}

	void Delete() {
		for (int index = 0; index < capacity; index++) {
			unk_10[index] = false;
		}
		size = 0;
		unk_14 = 0;
	}

public:
	/* 0x04   */ int capacity;
	/* 0x08   */ int size;
	/* 0x0c   */ T* unk_0c;
	/* 0x10   */ bool* unk_10;
	/* 0x14   */ int unk_14;
	/* 0x18   */ T object;
	/* 0x18+T */ int unk_dd8;
};

#endif