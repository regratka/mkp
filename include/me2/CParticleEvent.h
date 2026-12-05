#ifndef _C_PARTICLE_EVENT
#define _C_PARTICLE_EVENT

#include <globals.h>
#include <d3dx8math.h>

#include "CParticle.h"
#include "CParticleEmitterToken.h"
#include "CMinMax.h"

class CParticleEvent_Alpha;

class DLLEXPORT CParticleEvent : public cMagUtility {
public:
	/* 10012BA0-10012BA3 00003	*/
	virtual void CParticleEvent::RestoreDeviceObjects(IDirect3DDevice8* param_1) {  /* 0x140 vtable*/
	}

	/* 1000F000-1000F001 00001	*/
	virtual void CParticleEvent::InvalidateDeviceObjects() { /* 0x144 vtable*/
	}

	virtual void DoItToIt(CParticle& param_1); /* 0x148 vtable*/
	virtual bool FadeAllowed(); /* 0x14c vtable*/
	virtual bool ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2); /* 0x150 vtable*/

	/* 1001D4C0-1001D4E6 00026	*/
	CParticleEvent::CParticleEvent(): timeRange(0.0f,0.0f) {
		alphaParticleEvent = NULL;
	}

	/* 1001D4F0-1001D54B 0005B	*/
	CParticleEvent::~CParticleEvent() {
		DebugLog("destruktor CParticleEvent");
	}

	/* 1001D550-1001D572 00022	*/
	CMinMax<float> CParticleEvent::GetTimeRange() const {
		return timeRange;
	}

	/* 1001D580-1001D597 00017	*/
	void CParticleEvent::SetTimeRange(CMinMax<float> param_1) {
		timeRange = param_1;
	}

	/* 1001D5A0-1001D5A7 00007	*/
	float CParticleEvent::GetActualTime() const {
		return actualTime;
	}

	/* 1001D5B0-1001D5BD 0000D	*/
	void CParticleEvent::SetActualTime(float param_1) {
		actualTime = param_1;
	}

	/* 1001D5C0-1001D5C7 00007	*/
	bool CParticleEvent::IsFade() const {
		return isFade;
	}

	/* 1001D5D0-1001D5DD 0000D	*/
	void CParticleEvent::SetFade(bool param_1) {
		isFade = param_1;
	}

	/* 1006AFB0 */ static void ProcessPropEqualsValue(CMinMax<float>& param_1, CParticleEmitterToken*& param_2, CParticleEmitterToken*& param_3);
	/* 1006B030 */ static void ProcessPropEqualsValue(CMinMax<D3DXVECTOR3>& param_1, CParticleEmitterToken*& param_2, CParticleEmitterToken*& param_3);
	/* 1006B0B0 */ static void ProcessPropEqualsValue(CMinMax<D3DXCOLOR>& param_1, CParticleEmitterToken*& param_2, CParticleEmitterToken*& param_3);

protected:
	/* 0xd4c */ CParticleEvent_Alpha* alphaParticleEvent;
	/* 0xd50 */ CMinMax<float> timeRange;
	/* 0xd58 */ float actualTime;
	/* 0xd5c */ bool isFade;
};

STATIC_ASSERT(sizeof(CParticleEvent) == 0xd60);

#endif