#include "CParticleEmitter.h"



/* 100687D0-10068850 00080	*/
bool CParticleEmitter::TestDistance(float param_1) {
	return 0;
}

/* 1006EEE0-1006F587 006A7	*/
CParticleEmitter::CParticleEmitter(): unk_d88(D3DXVECTOR3(0,0,0), D3DXVECTOR3(0,0,0)){
	
}

/* 1006F590-1006F6DB 0014B	*/
void CParticleEmitter::Init() {
}

/* 1006F6E0-1006F879 00199	*/
CParticleEmitter::~CParticleEmitter() {
}

/* 1006F880-1006FDCC 0054C	*/
CParticleEvent* CParticleEmitter::EventFactory(std::string param_1) {
	return 0;
}

/* 1006FDD0-10070CE7 00F17	*/
bool CParticleEmitter::ProcessEventSequenceBlock(CParticleEventSequence& param_1, CParticleEmitterToken*& param_2, CParticleEmitterToken*& param_3) {
	return 0;
}

/* 10070F10-10071320 00410	*/
bool CParticleEmitter::ProcessParticleSystemBlock(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2) {
	return 0;
}

/* 10071320-10071595 00275	*/
bool CParticleEmitter::Compile(char const* param_1) {
	return 0;
}

/* 10071700-1007174F 0004F	*/
HRESULT CParticleEmitter::RestoreDeviceObjects(IDirect3DDevice8* param_1) {
	return 0;
}

/* 10071750-10071793 00043	*/
void CParticleEmitter::InvalidateDeviceObjects() {
}

/* 100717A0-10071849 000A9	*/
void CParticleEmitter::Update(float param_1, float param_2) {
}

/* 10071850-1007186D 0001D	*/
void CParticleEmitter::SetDirection(D3DXVECTOR3 param_1) {
}

/* 10071870-10071924 000B4	*/
HRESULT CParticleEmitter::Render() {
	return 0;
}

/* 10071930-10071959 00029	*/
void CParticleEmitter::Restore() {
}

/* 10071960-100719CC 0006C	*/
void CParticleEmitter::OnUpdate_() {
}

/* 100719D0-100719DD 0000D	*/
void CParticleEmitter::EnableZBuffeWrite(bool param_1) {
}

/* 100719E0-100719E7 00007	*/
bool CParticleEmitter::EnableZBuffeWrite() {
	return 0;
}

/* 100719F0-10071A9F 000AF	*/
void CParticleEmitter::OnRender() {
}

/* 10071AA0-10071AB5 00015	*/
void CParticleEmitter::Hide() {
}

/* 10071AC0-10071AE0 00020	*/
void CParticleEmitter::Show() {
}

/* 10071AE0-10071B00 00020	*/
void CParticleEmitter::Start() {
}

/* 10071B00-10071B32 00032	*/
void CParticleEmitter::SetLoop(int param_1) {
}

/* 10071B40-10071B47 00007	*/
int CParticleEmitter::GetLoop() {
	return 0;
}

/* 10071B50-10071B76 00026	*/
void CParticleEmitter::Pause(bool param_1) {
}

/* 10071B80-10071B9D 0001D	*/
void CParticleEmitter::SetPosition(D3DXVECTOR3 param_1) {
}

/* 10071BA0-10071BC1 00021	*/
D3DXVECTOR3 CParticleEmitter::GetPosition() {
	return 0;
}

/* 10071BD0-10071DF8 00228	*/
bool CParticleEmitter::LoadFileIntoString(char const* param_1, std::string& param_2) {
	return 0;
}

/* 10071E00-10071EA7 000A7	*/
void CParticleEmitter::InitAnimFrames(char* param_1) {
}

/* 10071EB0-100721AD 002FD	*/
float CParticleEmitter::DXUtil_Timer(TIMER_COMMAND param_1) {
	return 0;
}

