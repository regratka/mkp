#include "CParticleEvent.h"

#include "CParticleEmitterTokenizer.h"


/* 1006AFB0-1006B02E 0007E	*/
void CParticleEvent::ProcessPropEqualsValue(CMinMax<float>& param_1, CParticleEmitterToken*& param_2, CParticleEmitterToken*& param_3) {
	CParticleEmitterTokenizer::NextToken(param_2, param_3);

	if (param_2->unk_d5c != EQUALS) {
		throw "Expecting = after property.";
	}

	CParticleEmitterTokenizer::NextToken(param_2, param_3);
	CParticleEmitterTokenizer::ProcessNumber(param_1, param_2, param_3);
}


/* 1006B030-1006B0AE 0007E	*/
void CParticleEvent::ProcessPropEqualsValue(CMinMax<D3DXVECTOR3>& param_1, CParticleEmitterToken*& param_2, CParticleEmitterToken*& param_3) {
	CParticleEmitterTokenizer::NextToken(param_2, param_3);

	if (param_2->unk_d5c != EQUALS) {
		throw "Expecting = after property.";
	}

	CParticleEmitterTokenizer::NextToken(param_2, param_3);
	CParticleEmitterTokenizer::ProcessVector(param_1, param_2, param_3);
}

/* 1006B0B0-1006B12E 0007E	*/
void CParticleEvent::ProcessPropEqualsValue(CMinMax<D3DXCOLOR>& param_1, CParticleEmitterToken*& param_2, CParticleEmitterToken*& param_3) {
	CParticleEmitterTokenizer::NextToken(param_2, param_3);

	if (param_2->unk_d5c != EQUALS) {
		throw "Expecting = after property.";
	}

	CParticleEmitterTokenizer::NextToken(param_2, param_3);
	CParticleEmitterTokenizer::ProcessColor(param_1, param_2, param_3);
}

