#ifndef _C_PARTICLE_EVENT__VELOCITY_X
#define _C_PARTICLE_EVENT__VELOCITY_X

#include <globals.h>

#include "CParticleEvent.h"

class DLLEXPORT CParticleEvent_VelocityX : public CParticleEvent {
public:
	/* 1001D8B0-1001D8B3 00003	*/
	bool FadeAllowed() {
		return true;
	}

	/* 1001ECF0-1001ED12 00022	*/
	CMinMax<float> GetValue() const {
		return value;
	}

	/* 1001ED20-1001ED52 00032	*/
	CParticleEvent_VelocityX(): value(0,0) {
	}

	/* 1001F3F0-1001F408 00018	*/
	void SetValue(CMinMax<float> const & param_1) {
		value = param_1;
	}

	/* 1006B7C0 */ bool ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2);
	/* 1006C2C0 */ void DoItToIt(CParticle& param_1);

private:
	/* 0xd60 */ CMinMax<float> value;
};

STATIC_ASSERT(sizeof(CParticleEvent_VelocityX) == 0xd68);

#endif