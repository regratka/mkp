#ifndef _C_PARTICLE_EVENT__RED_COLOR
#define _C_PARTICLE_EVENT__RED_COLOR

#include <globals.h>

#include "CParticleEvent.h"

class DLLEXPORT CParticleEvent_RedColor : public CParticleEvent {
public:
	/* 1001D8B0-1001D8B3 00003	*/
	bool FadeAllowed() {
		return true;
	}

	/* 1001DEE0-1001DF12 00032	*/
	CParticleEvent_RedColor() : redColor(0,0) {
	}

	/* 1001E6C0-1001E6D7 00017	*/
	void SetRedColor(CMinMax<float> param_1) {
		redColor = param_1;
	}

	/* 1001ECF0-1001ED12 00022	*/
	CMinMax<float> GetRedColor() const {
		return redColor;
	}

	/* 1006B310 */ bool ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2);
	/* 1006BE50 */ void DoItToIt(CParticle& param_1);

private:
	/* 0xd60 */ CMinMax<float> redColor;
};

STATIC_ASSERT(sizeof(CParticleEvent_RedColor) == 0xd68);

#endif