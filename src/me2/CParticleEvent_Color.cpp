#include "CParticleEvent_Color.h"

#include "CParticleEvent_Alpha.h"
#include "me2_utils.h"

/* 1006B220-1006B309 000E9	*/
bool CParticleEvent_Color::ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2) {
	if (param_1->unk_d4c.find("COLOR") == std::string::npos) {
		throw "Expecting Color!";
	}
	
	ProcessPropEqualsValue(color, param_1, param_2);
	return true;
}

/* 1006BC40-1006BE30 001F0	*/
void CParticleEvent_Color::DoItToIt(CParticle& param_1) {
	if (!IsFade()) {
		// CMinMax<float> rColor(color.min.r, color.max.r);
		// CMinMax<float> gColor(color.min.g, color.max.g);
		// CMinMax<float> bColor(color.min.b, color.max.b);
		// CMinMax<float> aColor(color.min.a, color.max.a);
		float fVar4 = RandomNumber(color.min.r, color.max.r);
		float fVar5 = RandomNumber(color.min.g, color.max.g);
		float fVar6 = RandomNumber(color.min.b, color.max.b);
		float fVar7 = RandomNumber(color.min.a, color.max.a);

		param_1.unk_d68 = D3DXCOLOR(fVar4, fVar5, fVar6, fVar7);
	}

	if (alphaParticleEvent == NULL) {
		return;
	}

	
	CMinMax<D3DXCOLOR> CVar1 = ((CParticleEvent_Color*)alphaParticleEvent)->GetColor();
	float fVar4 = RandomNumber(CVar1.min.r,  CVar1.max.r);
	float fVar8 = RandomNumber(CVar1.min.g,  CVar1.max.g);
	float fVar6 = RandomNumber(CVar1.min.b,  CVar1.max.b);
	float fVar7 = RandomNumber(CVar1.min.a,  CVar1.max.a);
	float fVar5 = alphaParticleEvent->GetActualTime() - GetActualTime();
	if (fVar5 == 0.0f) {
		fVar5 = 1.0f;
	}

	param_1.unk_d78.r = fVar4 - param_1.unk_d68.r / fVar5;
	param_1.unk_d78.g = fVar8 - param_1.unk_d68.g / fVar5;
	param_1.unk_d78.b = fVar6 - param_1.unk_d68.b / fVar5;
	param_1.unk_d78.a = fVar7 - param_1.unk_d68.a / fVar5;
}

