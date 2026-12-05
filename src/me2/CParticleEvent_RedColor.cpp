#include "CParticleEvent_RedColor.h"

#include "me2_utils.h"

/* 1006B310-1006B3F9 000E9	*/
bool CParticleEvent_RedColor::ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2) {
	if (param_1->unk_d4c.find("REDCOLOR") == std::string::npos) {
		throw "Expecting RedColor!";
	}
	
	ProcessPropEqualsValue(redColor, param_1, param_2);
	return true;
}

/* 1006BE50-1006BF0F 000BF	*/
void CParticleEvent_RedColor::DoItToIt(CParticle& param_1) {
	if (!IsFade()) {
		param_1.unk_d68.r = RandomNumber(redColor.min, redColor.max);
	}

	if (alphaParticleEvent == NULL) {
		return;
	}

	CMinMax<float> CVar1 = static_cast<CParticleEvent_RedColor*>(alphaParticleEvent)->GetRedColor();
	float fVar3 = RandomNumber(CVar1.min,  CVar1.max);
	float fVar2 = alphaParticleEvent->GetActualTime() - GetActualTime();
	if (fVar2 == 0.0f) {
		fVar2 = 1.0f;
	}

	param_1.unk_d78.r = fVar3 - param_1.unk_d68.r / fVar2;
}

