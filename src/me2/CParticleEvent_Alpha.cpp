#include "CParticleEvent_Alpha.h"

#include "me2_utils.h"

/* 1006B5E0-1006B6C9 000E9	*/
bool CParticleEvent_Alpha::ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2) {
	if (param_1->unk_d4c.find("ALPHA") == std::string::npos) {
		throw "Expecting Alpha!";
	}
	
	ProcessPropEqualsValue(alpha, param_1, param_2);
	return true;
}

/* 1006C090-1006C14F 000BF	*/
void CParticleEvent_Alpha::DoItToIt(CParticle& param_1) {
	if (!IsFade()) {
		param_1.unk_d68.a = RandomNumber(alpha.min, alpha.max);
	}

	if (alphaParticleEvent == NULL) {
		return;
	}

	CMinMax<float> CVar1 = static_cast<CParticleEvent_Alpha*>(alphaParticleEvent)->GetAlpha();
	float fVar3 = RandomNumber(CVar1.min,  CVar1.max);
	float fVar2 = alphaParticleEvent->GetActualTime() - GetActualTime();
	if (fVar2 == 0.0f) {
		fVar2 = 1.0f;
	}

	param_1.unk_d78.a = fVar3 - param_1.unk_d68.a / fVar2;
}

