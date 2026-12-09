#ifndef _C_PARTICLE_EVENT__EVENT_TIMER
#define _C_PARTICLE_EVENT__EVENT_TIMER

#include <globals.h>

#include "CParticleEvent.h"
#include "CMinMax.h"

class DLLEXPORT CParticleEvent_EventTimer : public CParticleEvent {
public:
	/* 1001ECF0-1001ED12 00022	*/
	CMinMax<float> CParticleEvent_EventTimer::GetEventTimer() const {
		return eventTimer;
	}

	/* 1001F3E0-1001F3E3 00003	*/
	bool CParticleEvent_EventTimer::FadeAllowed() {
		return false;
	}

	/* 1001F3F0-1001F408 00018	*/
	void CParticleEvent_EventTimer::SetEventTimer(CMinMax<float> const & param_1) {
		eventTimer = param_1;

	}

	/* 1001F410-1001F442 00032	*/
	CParticleEvent_EventTimer::CParticleEvent_EventTimer(): eventTimer(0,0) {
	}

	/* 1006BA90 */ bool ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2);
	/* 1006C500 */ void DoItToIt(CParticle& param_1);

private:
	/* 0xd60 */ CMinMax<float> eventTimer;
};

STATIC_ASSERT(sizeof(CParticleEvent_EventTimer) == 0xd68);

#endif