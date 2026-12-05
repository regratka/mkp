#ifndef _C_PARTICLE_EVENT__GREEN_COLOR
#define _C_PARTICLE_EVENT__GREEN_COLOR

#include <globals.h>
#include "CParticleEvent.h"

class DLLEXPORT CParticleEvent_GreenColor : public CParticleEvent {
public:
	/* 1001D8B0-1001D8B3 00003	*/
	bool CParticleEvent_GreenColor::FadeAllowed() {
		return true;
	}

	/* 1001E120-1001E152 00032	*/
	CParticleEvent_GreenColor::CParticleEvent_GreenColor(): greenColor(0,0) {
	}


	/* 1001E6C0-1001E6D7 00017	*/
	void CParticleEvent_GreenColor::SetGreenColor(CMinMax<float> param_1) {
		greenColor = param_1;
	}

	/* 1001ECF0-1001ED12 00022	*/
	CMinMax<float> CParticleEvent_GreenColor::GetGreenColor() const {
		return greenColor;
	}

	/* 1006B400 */ bool ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2);
	/* 1006BF10 */ void DoItToIt(CParticle& param_1);

private:
	/* 0xd60 */ CMinMax<float> greenColor;
};

STATIC_ASSERT(sizeof(CParticleEvent_GreenColor) == 0xd68);

#endif