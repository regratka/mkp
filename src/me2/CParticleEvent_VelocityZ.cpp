#include "CParticleEvent_VelocityZ.h"

#include "me2_utils.h"

/* 1006B9A0-1006BA89 000E9	*/
bool CParticleEvent_VelocityZ::ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2) {
	if (param_1->unk_d4c.find("VELOCITYZ") == std::string::npos) {
		throw "Expecting VelocityZ!";
	}
	
	ProcessPropEqualsValue(value, param_1, param_2);
	return true;
}

/* 1006C440-1006C4FF 000BF	*/
void CParticleEvent_VelocityZ::DoItToIt(CParticle& param_1) {
	if (!IsFade()) {
		param_1.unk_d94.z = RandomNumber(value.min, value.max);
	}

	if (alphaParticleEvent == NULL) {
		return;
	}

	CMinMax<float> CVar1 = static_cast<CParticleEvent_VelocityZ*>(alphaParticleEvent)->GetValue();
	float fVar3 = RandomNumber(CVar1.min,  CVar1.max);
	float fVar2 = alphaParticleEvent->GetActualTime() - GetActualTime();
	if (fVar2 == 0.0f) {
		fVar2 = 1.0f;
	}

	param_1.unk_da0.z  = fVar3 - param_1.unk_d94.z / fVar2;
}

