#ifndef _C_PARTICLE_EVENT__BLUE_COLOR
#define _C_PARTICLE_EVENT__BLUE_COLOR

#include <globals.h>

#include "CParticleEvent.h"

class DLLEXPORT CParticleEvent_BlueColor : public CParticleEvent {
public:
	/* 1001D8B0-1001D8B3 00003	*/
	bool FadeAllowed() {
		return true;
	}

	/* 1001E360-1001E392 00032	*/
	CParticleEvent_BlueColor(): blueColor(0,0) {
	}


	/* 1001E6C0-1001E6D7 00017	*/
	void SetBlueColor(CMinMax<float> param_1) {
		blueColor = param_1;
	}

	/* 1001ECF0-1001ED12 00022	*/
	CMinMax<float> GetBlueColor() const {
		return blueColor;
	}

	/* 1006B4F0 */ bool ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2);
	/* 1006BFD0 */ void DoItToIt(CParticle& param_1);

public:
	/* 0xd60 */ CMinMax<float> blueColor;
};

STATIC_ASSERT(sizeof(CParticleEvent_BlueColor) == 0xd68);

#endif