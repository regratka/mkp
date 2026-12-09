#include "CParticleEvent_Velocity.h"

#include "me2_utils.h"

/* 1006B6D0-1006B7B9 000E9	*/
bool CParticleEvent_Velocity::ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2) {
	if (param_1->unk_d4c.find("VELOCITY") == std::string::npos) {
		throw "Expecting Velocity!";
	}
	
	ProcessPropEqualsValue(velocity, param_1, param_2);
	return true;
}

/* 1006C150-1006C2C0 00170	*/
void CParticleEvent_Velocity::DoItToIt(CParticle& param_1) {
	if (!IsFade()) {
		float fVar4 = RandomNumber(velocity.min.x, velocity.max.x);
		float fVar5 = RandomNumber(velocity.min.y, velocity.max.y);
		float fVar6 = RandomNumber(velocity.min.z, velocity.max.z);
		param_1.unk_d94 = D3DXVECTOR3(fVar4, fVar5, fVar6);
	}

	if (alphaParticleEvent == NULL) {
		return;
	}

	
	CMinMax<D3DXVECTOR3> CVar1 = ((CParticleEvent_Velocity*)alphaParticleEvent)->GetVelocity();
	float fVar4 = RandomNumber(CVar1.min.x,  CVar1.max.x);
	float fVar8 = RandomNumber(CVar1.min.y,  CVar1.max.y);
	float fVar6 = RandomNumber(CVar1.min.z,  CVar1.max.z);
	float fVar5 = alphaParticleEvent->GetActualTime() - GetActualTime();
	if (fVar5 == 0.0f) {
		fVar5 = 1.0f;
	}

	param_1.unk_da0.x = fVar4 - param_1.unk_d94.x / fVar5;
	param_1.unk_da0.y = fVar8 - param_1.unk_d94.y / fVar5;
	param_1.unk_da0.z = fVar6 - param_1.unk_d94.z / fVar5;
}

