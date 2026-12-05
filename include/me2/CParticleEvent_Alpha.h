#ifndef _C_PARTICLE_EVENT__ALPHA
#define _C_PARTICLE_EVENT__ALPHA

#include <globals.h>

#include "CParticleEvent.h"

class DLLEXPORT CParticleEvent_Alpha : public CParticleEvent {
public:
	/* 1001D8B0-1001D8B3 00003	*/
	bool CParticleEvent_Alpha::FadeAllowed() {
		return true;
	}

	/* 1001E6C0-1001E6D7 00017	*/
	void CParticleEvent_Alpha::SetAlpha(CMinMax<float> param_1) {
		alpha = param_1;
	}

	/* 1001E6E0-1001E712 00032	*/
	CParticleEvent_Alpha::CParticleEvent_Alpha(): alpha(0,0) {
	}

	/* 1001ECF0-1001ED12 00022	*/
	CMinMax<float> CParticleEvent_Alpha::GetAlpha() const {
		return alpha;
	}

	/* 1006B5E0 */ bool ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2);
	/* 1006C090 */ void DoItToIt(CParticle& param_1);

private:
	/* 0xd60 */ CMinMax<float> alpha;
};

STATIC_ASSERT(sizeof(CParticleEvent_Alpha) == 0xd68);

#endif