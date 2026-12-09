#include "CParticleEvent_Size.h"

#include "me2_utils.h"


/* 1006B130-1006B219 000E9	*/
bool CParticleEvent_Size::ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2) {
	if (param_1->unk_d4c.find("SIZE") == std::string::npos) {
		throw "Expecting Size!";
	}
	
	ProcessPropEqualsValue(size, param_1, param_2);
	return true;
}

/* 1006BB80-1006BC3F 000BF	*/
void CParticleEvent_Size::DoItToIt(CParticle& param_1) {
	if (!IsFade()) {
		param_1.unk_d54 = RandomNumber(size.min, size.max);
	}

	if (alphaParticleEvent == NULL) {
		return;
	}

	CMinMax<float> CVar1 = static_cast<CParticleEvent_Size*>(alphaParticleEvent)->GetSize();
	float fVar3 = RandomNumber(CVar1.min,  CVar1.max);
	float fVar2 = alphaParticleEvent->GetActualTime() - GetActualTime();
	if (fVar2 == 0.0f) {
		fVar2 = 1.0f;
	}

	param_1.unk_d58  = fVar3 - param_1.unk_d54 / fVar2;
}

