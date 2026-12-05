#include "CParticleEvent_BlueColor.h"

#include "CParticleEvent_Alpha.h"
#include "me2_utils.h"

/* 1006B4F0-1006B5D9 000E9	*/
bool CParticleEvent_BlueColor::ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2) {
	if (param_1->unk_d4c.find("BLUECOLOR") == std::string::npos) {
		throw "Expecting BlueColor!";
	}
	
	ProcessPropEqualsValue(blueColor, param_1, param_2);
	return true;
}

/* 1006BFD0-1006C08F 000BF	*/
void CParticleEvent_BlueColor::DoItToIt(CParticle& param_1) {
	if (!IsFade()) {
		param_1.unk_d68.b = RandomNumber(blueColor.min, blueColor.max);
	}

	if (alphaParticleEvent == NULL) {
		return;
	}

	CParticleEvent_BlueColor* temp  = static_cast<CParticleEvent_BlueColor*>(alphaParticleEvent);
	CMinMax<float> CVar1 = temp->GetBlueColor();
	float fVar3 = RandomNumber(CVar1.min,  CVar1.max);
	float fVar2 = alphaParticleEvent->GetActualTime() - GetActualTime();
	if (fVar2 == 0.0f) {
		fVar2 = 1.0f;
	}

	param_1.unk_d78.b = fVar3 - param_1.unk_d68.b / fVar2;
}

