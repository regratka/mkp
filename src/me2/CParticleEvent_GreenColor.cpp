#include "CParticleEvent_GreenColor.h"


#include "me2_utils.h"

/* 1006B400-1006B4E9 000E9	*/
bool CParticleEvent_GreenColor::ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2) {
	if (param_1->unk_d4c.find("GREENCOLOR") == std::string::npos) {
		throw "Expecting GreenColor!";
	}
	
	ProcessPropEqualsValue(greenColor, param_1, param_2);
	return true;
}

/* 1006BF10-1006BFCF 000BF	*/
void CParticleEvent_GreenColor::DoItToIt(CParticle& param_1) {
	if (!IsFade()) {
		param_1.unk_d68.g = RandomNumber(greenColor.min, greenColor.max);
	}

	if (alphaParticleEvent == NULL) {
		return;
	}

	CMinMax<float> CVar1 = static_cast<CParticleEvent_GreenColor*>(alphaParticleEvent)->GetGreenColor();
	float fVar3 = RandomNumber(CVar1.min,  CVar1.max);
	float fVar2 = alphaParticleEvent->GetActualTime() - GetActualTime();
	if (fVar2 == 0.0f) {
		fVar2 = 1.0f;
	}

	param_1.unk_d78.g = fVar3 - param_1.unk_d68.g / fVar2;
}

