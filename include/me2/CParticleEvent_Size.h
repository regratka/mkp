#ifndef _C_PARTICLE_EVENT__SIZE
#define _C_PARTICLE_EVENT__SIZE

#include <globals.h>

#include "CParticleEmitterToken.h"
#include "CParticle.h"
#include "CParticleEvent.h"

class DLLEXPORT CParticleEvent_Size : public CParticleEvent {
public:
	/* 1001D8B0-1001D8B3 00003	*/
	bool CParticleEvent_Size::FadeAllowed() {
		return true;
	}

	/* 1001D8C0-1001D8F2 00032	*/
	CParticleEvent_Size::CParticleEvent_Size(): size(0,0) {
	}

	/* 1001E6C0-1001E6D7 00017	*/
	void CParticleEvent_Size::SetSize(CMinMax<float> param_1) {
		size = param_1;
	}

	/* 1001ECF0-1001ED12 00022	*/
	CMinMax<float> CParticleEvent_Size::GetSize() const {
		return size;
	}
	/* 1006B130 */ bool ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2);
	/* 1006BB80 */ void DoItToIt(CParticle& param_1);

private:
	/* 0xd60 */ CMinMax<float> size;
};

STATIC_ASSERT(sizeof(CParticleEvent_Size) == 0xd68);

#endif