#include "CParticleEventSequence.h"

#include <algorithm>

#include "cMagEngineMgr.h"
#include "me2_utils.h"


/* 1006C5E0-1006C7BC 001DC	*/
CParticleEventSequence::CParticleEventSequence() {
	device = NULL;
	texture = NULL;
	particlesArray = NULL;
	Reset();
	vertexBuffer = NULL;
	CreateQuad(&vertexBuffer, D3DPOOL_MANAGED, 1.0f, -1, cMagEngineMgr::getInstance()->engine, 1.0f, 1.0f, true);
	unk_d88 = 0.0f;
	unk_d8c = 0.0f;
	unk_d90 = 0.0f;
	unk_d4c = false;
	unk_d6c = 0.0f;
	unk_d70 = 0.0f;

	cMagEngineMgr::getInstance()->engine->CreateVertexBuffer(0x60, 8, 0x142, D3DPOOL_MANAGED, &vertexBuffer2);
}

/* 1006C7C0-1006C8AB 000EB	*/
CParticleEventSequence::~CParticleEventSequence() {
	DebugLog("destruktor CParticleEventSequence 1");
	Reset();
	if (vertexBuffer != NULL) {
		vertexBuffer->Release();
		vertexBuffer = NULL;
	}
	
	if (vertexBuffer2 != NULL) {
		vertexBuffer2->Release();
		vertexBuffer2 = NULL;
	}
	DebugLog("destruktor CParticleEventSequence 2");
}

/* 1006C8B0-1006CA02 00152	*/
void CParticleEventSequence::Reset() {
	unk_e38 = 0;
	loops = -1;
	loop = 0;
	animFrames = 0;
	frameWidth = 0;
	frameHeight = 0;
	framesPerLine = 0;
	animEnabled = false;
	numParticles = 100;
	unk_e4c = 0.0f;
	gravity = CMinMax<D3DXVECTOR3>(D3DXVECTOR3(0,0,0), D3DXVECTOR3(0,0,0));
	emitRadius = CMinMax<D3DXVECTOR3>(D3DXVECTOR3(0,0,0), D3DXVECTOR3(0,0,0));
	for (std::vector<CParticleEvent*>::iterator it = particleEvents.begin(); it != particleEvents.end(); it++) {
		delete (*it);
	}
	particleEvents.clear();
	if (particlesArray != NULL) {
		delete particlesArray;
		particlesArray = NULL;
	}
}


inline bool comp(CParticleEvent* f, CParticleEvent* s) {
	return f->GetActualTime() < s->GetActualTime();
}

/* 1006CA10-1006CC55 00245	*/
void CParticleEventSequence::SortEvents() {
	std::sort(particleEvents.begin(), particleEvents.end(), comp);
}

/* 1006CC60-1006CCD7 00077	*/
void CParticleEventSequence::CreateFadeLists() {
	for (std::vector<CParticleEvent*>::iterator it = particleEvents.begin(); it != particleEvents.end(); it++) {
		for (std::vector<CParticleEvent*>::iterator it2 = it; it != particleEvents.end(); it2++) {
			if (it2 != it) {
				if (typeid(*it) == typeid(*it2) && (*it)->IsFade()) {
					(*it)->alphaParticleEvent = (*it2);
					break;
				}
			}
			
		}
	}
}

/* 1006CCE0-1006CD5B 0007B	*/
void CParticleEventSequence::NailDownRandomTimes() {
	for (std::vector<CParticleEvent*>::iterator it = particleEvents.begin(); it != particleEvents.end(); it++) {
		CMinMax<float> CVar1 = (*it)->GetTimeRange();
		(*it)->SetActualTime(RandomNumber(CVar1.min, CVar1.max));
	}
}

/* 1006CD60-1006CEC7 00167	*/
HRESULT CParticleEventSequence::RestoreDeviceObjects(IDirect3DDevice8* param_1) {
	device = param_1;
	particlesArray = new CRecyclingArrayDyn<CParticle>(numParticles);

	char local_70[100];
	sprintf(local_70, "%s", textureFilename.c_str());
	SetTexture(local_70);
	for (std::vector<CParticleEvent*>::iterator it = particleEvents.begin(); it != particleEvents.end(); it++) {
		(*it)->RestoreDeviceObjects(param_1);
	}
	return S_OK;
}

/* 1006CED0-1006CED3 00003 */
HRESULT CParticleEventSequence::InvalidateDeviceObjects() {
	return S_OK;
}

/* 1006CEE0-1006CFC0 000E0	*/
void CParticleEventSequence::SetTexture(char const* param_1) {
	textureFilename = param_1;
	strcpy(textureName, param_1);
	if (device != NULL) {
		char local_12c[300];
		sprintf(local_12c, "%s", textureFilename.c_str());
		texture = MagTextureMgr::getInstance()->GetTexture(local_12c, &textureImageInfo);
	}
}

/* 1006CFC0-1006D121 00161	*/
void CParticleEventSequence::Restore() {
	cMagEngineMgr* mgr = cMagEngineMgr::getInstance();
	device = mgr->engine;
	if (particlesArray != NULL) {
		delete particlesArray;
		particlesArray = NULL; 
	}

	particlesArray = new CRecyclingArrayDyn<CParticle>(numParticles);
	texture = MagTextureMgr::getInstance()->GetTexture(textureName, &textureImageInfo);

	for (std::vector<CParticleEvent*>::iterator it = particleEvents.begin(); it != particleEvents.end(); it++) {
		(*it)->RestoreDeviceObjects(device);
	}
}

/* 1006D130-1006D261 00131	*/
void CParticleEventSequence::CreateNewParticle(float param_1, float param_2, float param_3) {


}

/* 1006D270-1006D308 00098	*/
void CParticleEventSequence::RunEvents(CParticle& param_1) {
	std::vector<CParticleEvent*>::iterator ppCVar2 = param_1.unk_d4c;
	while (ppCVar2 != particleEvents.end()) {
		if (param_1.unk_d64 < (*ppCVar2)->GetActualTime()) {
			break;
		}
		float fVar1 = param_1.unk_d64;
		(*ppCVar2)->DoItToIt(param_1);
		if (param_1.unk_d64 != fVar1) {
			std::vector<CParticleEvent*>::iterator ppCVar3 = particleEvents.begin();
			while(ppCVar3 != particleEvents.end()) {
				if (param_1.unk_d64 <= (*ppCVar3)->GetActualTime()) {
					break;
				}
				ppCVar3++;
			}
			ppCVar2 = ppCVar3-1;
		}
		ppCVar2++;
	}

	param_1.unk_d4c = ppCVar2;
}

/* 1006D310-1006D68D 0037D	*/
void CParticleEventSequence::Update(uint param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8) {
}

/* 1006D790-1006D7E7 00057	*/
void CParticleEventSequence::SetPosition(D3DXVECTOR3 param_1) {
	for (int index = 0; index < numParticles; index++) {
		if (particlesArray->unk_10[index]) {
			particlesArray->unk_0c[index].position = param_1;
		}
	}

}

/* 1006D7F0-1006E664 00E74	*/
void CParticleEventSequence::Render(IDirect3DVertexBuffer8* param_1, int param_2, D3DXMATRIX param_3) {
}

