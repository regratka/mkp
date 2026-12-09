#include "CParticleEvent_VelocityX.h"

#include "me2_utils.h"

/* 1006B7C0-1006B8A9 000E9	*/
bool CParticleEvent_VelocityX::ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2) {
	if (param_1->unk_d4c.find("VELOCITYX") == std::string::npos) {
		throw "Expecting VelocityX!";
	}
	
	ProcessPropEqualsValue(value, param_1, param_2);
	return true;
}

/* 1006C2C0-1006C37F 000BF	*/
void CParticleEvent_VelocityX::DoItToIt(CParticle& param_1) {
	if (!IsFade()) {
		param_1.unk_d94.x = RandomNumber(value.min, value.max);
	}

	if (alphaParticleEvent == NULL) {
		return;
	}

	CMinMax<float> CVar1 = static_cast<CParticleEvent_VelocityX*>(alphaParticleEvent)->GetValue();
	float fVar3 = RandomNumber(CVar1.min,  CVar1.max);
	float fVar2 = alphaParticleEvent->GetActualTime() - GetActualTime();
	if (fVar2 == 0.0f) {
		fVar2 = 1.0f;
	}

	param_1.unk_da0.x  = fVar3 - param_1.unk_d94.x / fVar2;
}

