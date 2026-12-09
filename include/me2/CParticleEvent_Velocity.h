#ifndef _C_PARTICLE_EVENT__VELOCITY
#define _C_PARTICLE_EVENT__VELOCITY

#include <globals.h>

#include "CParticleEvent.h"

class DLLEXPORT CParticleEvent_Velocity : public CParticleEvent {
public:
	/* 1001D8B0-1001D8B3 00003	*/
	bool CParticleEvent_Velocity::FadeAllowed() {
		return true;
	}

	/* 1001E920-1001E944 00024	*/
	CMinMax<D3DXVECTOR3> CParticleEvent_Velocity::GetVelocity() const {
		return velocity;
	}

	/* 1001E950-1001E968 00018	*/
	void CParticleEvent_Velocity::SetVelocity(CMinMax<D3DXVECTOR3> const & param_1) {
		velocity = param_1;
	}

	/* 1001E970-1001E9CF 0005F	*/
	CParticleEvent_Velocity::CParticleEvent_Velocity(): velocity(D3DXVECTOR3(), D3DXVECTOR3()) {
	}

	/* 1006B6D0 */ bool ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2);
	/* 1006C150 */ void DoItToIt(CParticle& param_1);

private:
	/* 0xd60 */ CMinMax<D3DXVECTOR3> velocity;
};

STATIC_ASSERT(sizeof(CParticleEvent_Velocity) == 0xd78);

#endif