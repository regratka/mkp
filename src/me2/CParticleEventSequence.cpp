#include "CParticleEventSequence.h"

#include "cMagEngineMgr.h"


/* 1006C5E0-1006C7BC 001DC	*/
CParticleEventSequence::CParticleEventSequence(): lifeTime(0,0), emitRate(0,0), animDelay(0,0), 
		spawnDir(D3DXVECTOR3(), D3DXVECTOR3()), emitRadius(D3DXVECTOR3(), D3DXVECTOR3()), gravity(D3DXVECTOR3(), D3DXVECTOR3()) {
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
}

/* 1006C8B0-1006CA02 00152	*/
void CParticleEventSequence::Reset() {
}

/* 1006CA10-1006CC55 00245	*/
void CParticleEventSequence::SortEvents() {
}

/* 1006CC60-1006CCD7 00077	*/
void CParticleEventSequence::CreateFadeLists() {
}

/* 1006CCE0-1006CD5B 0007B	*/
void CParticleEventSequence::NailDownRandomTimes() {
}

/* 1006CD60-1006CEC7 00167	*/
long CParticleEventSequence::RestoreDeviceObjects(IDirect3DDevice8* param_1) {
	return 0;
}

/* 1006CEE0-1006CFC0 000E0	*/
void CParticleEventSequence::SetTexture(char* param_1) {
}

/* 1006CFC0-1006D121 00161	*/
void CParticleEventSequence::Restore() {
}

/* 1006D130-1006D261 00131	*/
void CParticleEventSequence::CreateNewParticle(float param_1, float param_2, float param_3) {
}

/* 1006D270-1006D308 00098	*/
void CParticleEventSequence::RunEvents(CParticle* param_1) {
}

/* 1006D310-1006D68D 0037D	*/
void CParticleEventSequence::Update(uint param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8) {
}

/* 1006D790-1006D7E7 00057	*/
void CParticleEventSequence::SetPosition(uint param_1, uint param_2, uint param_3) {
}

/* 1006D7F0-1006E664 00E74	*/
void CParticleEventSequence::Render(IDirect3DVertexBuffer8* param_1, int param_2, D3DXMATRIX param_3) {
}

