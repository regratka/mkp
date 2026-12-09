#include "CParticleEvent_VelocityY.h"

#include "me2_utils.h"

/* 1006B8B0-1006B999 000E9	*/
bool CParticleEvent_VelocityY::ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2) {
	if (param_1->unk_d4c.find("VELOCITYY") == std::string::npos) {
		throw "Expecting VelocityY!";
	}
	
	ProcessPropEqualsValue(value, param_1, param_2);
	return true;
}

/* 1006C380-1006C43F 000BF	*/
void CParticleEvent_VelocityY::DoItToIt(CParticle& param_1) {
	if (!IsFade()) {
		param_1.unk_d94.y = RandomNumber(value.min, value.max);
	}

	if (alphaParticleEvent == NULL) {
		return;
	}

	CMinMax<float> CVar1 = static_cast<CParticleEvent_VelocityY*>(alphaParticleEvent)->GetValue();
	float fVar3 = RandomNumber(CVar1.min,  CVar1.max);
	float fVar2 = alphaParticleEvent->GetActualTime() - GetActualTime();
	if (fVar2 == 0.0f) {
		fVar2 = 1.0f;
	}

	param_1.unk_da0.y  = fVar3 - param_1.unk_d94.y / fVar2;
}

