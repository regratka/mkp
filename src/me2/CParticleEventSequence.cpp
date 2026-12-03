#include "CParticleEventSequence.h"

/* 1000FFA0-1000FFAD 0000D	*/
void CParticleEventSequence::SetLoops(int param_1) {
}

/* 1000FFB0-1000FFBD 0000D	*/
void CParticleEventSequence::SetLoop(int param_1) {
}

/* 1001F650-1001F672 00022	*/
CMinMax<float> CParticleEventSequence::GetLifetime(uint* param_1) {
	return CMinMax<float>(0,0);
}

/* 1001F680-1001F697 00017	*/
void CParticleEventSequence::SetLifetime(uint param_1, uint param_2) {
}

/* 1001F6A0-1001F6A7 00007	*/
int CParticleEventSequence::GetSrcBlendMode() {
	return 0;
}

/* 1001F6B0-1001F6BD 0000D	*/
void CParticleEventSequence::SetSrcBlendMode(int param_1) {
}

/* 1001F6C0-1001F6C7 00007	*/
int CParticleEventSequence::GetDestBlendMode() {
	return 0;
}

/* 1001F6D0-1001F6DD 0000D	*/
void CParticleEventSequence::SetDestBlendMode(int param_1) {
}

/* 1001F6E0-1001F702 00022	*/
CMinMax<float> CParticleEventSequence::GetEmitRate(uint* param_1) {
	return CMinMax<float>(0,0);
}

/* 1001F710-1001F727 00017	*/
void CParticleEventSequence::SetEmitRate(uint param_1, uint param_2) {
}

/* 1001F730-1001F754 00024	*/
CMinMax<D3DXVECTOR3> CParticleEventSequence::GetEmitRadius(uint* param_1) {
	return CMinMax<D3DXVECTOR3>(0,0);
}

/* 1001F760-1001F778 00018	*/
void CParticleEventSequence::SetEmitRadius(CMinMax<D3DXVECTOR3>* param_1) {
}

/* 1001F780-1001F7A4 00024	*/
CMinMax<D3DXVECTOR3> CParticleEventSequence::GetGravity(uint* param_1) {
	return CMinMax<D3DXVECTOR3>(0,0);
}

/* 1001F7B0-1001F7C8 00018	*/
void CParticleEventSequence::SetGravity(CMinMax<D3DXVECTOR3>* param_1) {
}

/* 1001F7D0-1001F8FE 0012E	*/
CParticleEventSequence* CParticleEventSequence::GetName(CParticleEventSequence* param_1) {
	return 0;
}

/* 1001F900-1001FA33 00133	*/
void CParticleEventSequence::SetName(std::string* param_1) {
}

/* 1001FA40-1001FA51 00011	*/
int CParticleEventSequence::GetNumActiveParticles() {
	return 0;
}

/* 1001FA60-1001FA67 00007	*/
int CParticleEventSequence::GetNumParticles() {
	return 0;
}

/* 1001FA70-1001FA7D 0000D	*/
void CParticleEventSequence::SetNumParticles(int param_1) {
}

/* 1001FA80-1001FA87 00007	*/
int CParticleEventSequence::GetLoops() {
	return 0;
}

/* 1001FA90-1001FA97 00007	*/
int CParticleEventSequence::GetLoop() {
	return 0;
}

/* 1001FAA0-1001FAB4 00014	*/
void CParticleEventSequence::SetAnimFrames(int param_1) {
}

/* 1001FAC0-1001FAC7 00007	*/
int CParticleEventSequence::GetAnimFrames() {
	return 0;
}

/* 1001FAD0-1001FADD 0000D	*/
void CParticleEventSequence::SetFrameWidth(int param_1) {
}

/* 1001FAE0-1001FAE7 00007	*/
int CParticleEventSequence::GetFrameWidth() {
	return 0;
}

/* 1001FAF0-1001FAFD 0000D	*/
void CParticleEventSequence::SetFrameHeight(int param_1) {
}

/* 1001FB00-1001FB07 00007	*/
int CParticleEventSequence::GetFrameHeight() {
	return 0;
}

/* 1001FB10-1001FB1D 0000D	*/
void CParticleEventSequence::SetFramesPerLine(int param_1) {
}

/* 1001FB20-1001FB27 00007	*/
int CParticleEventSequence::GetFramesPerLine() {
	return 0;
}

/* 1001FB30-1001FB47 00017	*/
void CParticleEventSequence::SetAnimDelay(uint param_1, uint param_2) {
}

/* 1001FB50-1001FB72 00022	*/
void CParticleEventSequence::GetAnimDelay() {
}

/* 1001FB80-1001FB87 00007	*/
bool CParticleEventSequence::IsEnableAnim() {
	return 0;
}

/* 1001FB90-1001FBB4 00024	*/
CMinMax<D3DXVECTOR3> CParticleEventSequence::GetSpawnDir(uint* param_1) {
	return CMinMax<D3DXVECTOR3>(0,0);
}

/* 1001FBC0-1001FBD8 00018	*/
void CParticleEventSequence::SetSpawnDir(CMinMax<D3DXVECTOR3>* param_1) {
}

/* 1001FBE0-1001FD0E 0012E	*/
CParticleEventSequence* CParticleEventSequence::GetTextureFilename(CParticleEventSequence* param_1) {
	return 0;
}

/* 1001FD10-1001FD17 00007	*/
uchar CParticleEventSequence::GetTexture() {
	return 0;
}

/* 1001FD20-1001FD59 00039	*/
void CParticleEventSequence::DeleteAllParticles() {
}

/* 1001FD60-10020100 003A0	*/
CParticleEventSequence::CParticleEventSequence(CParticleEventSequence* param_1) {
}

/* 10020100-10020502 00402	*/
CParticleEventSequence* CParticleEventSequence::operator=(CParticleEventSequence* param_1) {
	return 0;
}

/* 10020510-10020567 00057	*/
CParticleEventSequence* CParticleEventSequence::scalar_destructor(uchar param_1) {
	return 0;
}

/* 1006C5E0-1006C7BC 001DC	*/
CParticleEventSequence::CParticleEventSequence() {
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

