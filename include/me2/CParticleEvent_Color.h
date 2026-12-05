#ifndef _C_PARTICLE_EVENT__COLOR
#define _C_PARTICLE_EVENT__COLOR

#include <globals.h>

#include "CParticleEvent.h"

class DLLEXPORT CParticleEvent_Color : public CParticleEvent {
public:
	/* 1001D8B0-1001D8B3 00003	*/
	bool FadeAllowed() {
		return true;
	}

	/* 1001DB00-1001DB24 00024	*/
	CMinMax<D3DXCOLOR> GetColor() const {
		return color;
	}

	/* 1001DB30-1001DB48 00018	*/
	void SetColor(CMinMax<D3DXCOLOR> const& param_1) {
		color = param_1;
	}

	/* 1001DB50-1001DBBD 0006D	*/
	CParticleEvent_Color(): color(D3DXCOLOR(), D3DXCOLOR()) {
	}

	/* 1006B220 */ bool ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2);
	/* 1006BC40 */ void DoItToIt(CParticle& param_1);

private:
	/* 0xd60 */ CMinMax<D3DXCOLOR> color;
};

STATIC_ASSERT(sizeof(CParticleEvent_Color) == 0xd80);
#endif