#include "CParticleEmitter.h"

#include "cMagEngineMgr.h"
#include "CCamera.h"

#include "CParticleEvent_Size.h"
#include "CParticleEvent_EventTimer.h"
#include "CParticleEvent_RedColor.h"


/* 100687D0-10068850 00080	*/
bool CParticleEmitter::TestDistance(float param_1) {
	D3DXVECTOR3 local_18 = cMagEngineMgr::getInstance()->gameObject->GetActiveCamera()->GetPosition();
	D3DXVECTOR3 Dstack_c = GetPosition();
	D3DXVECTOR3 diff = local_18 - Dstack_c;
	if (D3DXVec3Length(&diff) > 2 * param_1) {
		return false;
	}
	return true;
}

/* 1006EEE0-1006F587 006A7	*/
CParticleEmitter::CParticleEmitter(): unk_d88(D3DXVECTOR3(0,0,0), D3DXVECTOR3(0,0,0)){
	SetObjectName("No name");
	SetClassName("cMagParticleSystem");
	Init();
	device = NULL;
	device = cMagEngineMgr::getInstance()->engine;
	unk_ddc = NULL;
	D3DXMatrixIdentity(&unk_f5c);
	D3DXMatrixIdentity(&unk_e9c);
	D3DXMatrixIdentity(&unk_edc);
	D3DXMatrixIdentity(&unk_f1c);
	D3DXMatrixIdentity(&unk_f9c);
	D3DXMatrixIdentity(&unk_fdc);
	D3DXMatrixIdentity(&unk_101c);
	D3DXMatrixIdentity(&unk_105c);
	D3DXMatrixIdentity(&unk_109c);
	D3DXMatrixIdentity(&unk_10dc);
	D3DXMatrixIdentity(&unk_111c);
	unk_e60 = D3DXVECTOR3(0.0f, 0.0f, 0.0f);
	unk_e6c = D3DXVECTOR3(1.0f, 1.0f, 1.0f);
	unk_e78 = D3DXVECTOR3(0.0f, -90.0f, 0.0f);
	isRenderEnabled = true;
	unk_1168 = 0;
	unk_1170.QuadPart = 0;
	unk_1178.QuadPart = 0;
	unk_1180.QuadPart = 0;
	unk_1188.QuadPart = 0;
	unk_1190 = 0.0;
	unk_1198 = 0.0;
	unk_11a0 = 0.0;
	unk_116c = 0;
	D3DXMatrixIdentity(&unk_11b4);
	unk_11f4 = true;
	unk_da0 = D3DXVECTOR3(0.0f, 0.0f, 0.0f);
	unk_11a8 = D3DXVECTOR3(0.0f, 0.0f, 0.0f);
	unk_115c = 0.0f;
	unk_1160 = 0.0f;
	unk_1164 = 0;
	unk_1168 = 0;
	unk_1170.QuadPart = 0;
	unk_1178.QuadPart = 0;
	unk_1180.QuadPart = 0;
	unk_1188.QuadPart = 0;
	unk_116c = 0;
	unk_1190 = 0.0;
	unk_1198 = 0.0;
	unk_11a0 = 0.0;
	unk_11f5 = false;
	unk_11f6 = false;
	unk_d84 = false;
	unk_11f7 = true;
}

/* 1006F590-1006F6DB 0014B	*/
void CParticleEmitter::Init() {
	unk_dac = "";
	unk_d80 = 0;
	for (std::vector<CParticleEventSequence*>::iterator it = unk_dbc.begin(); it != unk_dbc.end(); it++) {
		delete (*it);
	}
	unk_dbc.clear();
	unk_d88 = CMinMax<D3DXVECTOR3>(D3DXVECTOR3(0.0f, 0.0f, 0.0f), D3DXVECTOR3(0.0f, 0.0f, 0.0f));
	SetVBSize(100);
	Stop();
}

/* 1006F6E0-1006F879 00199	*/
CParticleEmitter::~CParticleEmitter() {
	DebugLog("destruktor CParticleEmitter 1");
	Init();
	InvalidateDeviceObjects();
	DebugLog("destruktor CParticleEmitter 2");
}

/* 1006F880-1006FDCC 0054C	*/
CParticleEvent* CParticleEmitter::EventFactory(std::string param_1) {
	if (param_1.find("SIZE")) {
		return new CParticleEvent_Size();
	}
	return NULL;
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
	if (param_1 == NULL) {
		return S_OK;
	}
	device = cMagEngineMgr::getInstance()->engine;

	for (std::vector<CParticleEventSequence*>::iterator it = unk_dbc.begin(); it != unk_dbc.end(); it++) {
		(*it)->RestoreDeviceObjects(param_1);
	}
	return S_OK;
}

/* 10071750-10071793 00043	*/
void CParticleEmitter::InvalidateDeviceObjects() {
}

/* 100717A0-10071849 000A9	*/
void CParticleEmitter::Update(float param_1, float param_2) {
	if (!IsRunning()) {
		return;
	}
}

/* 10071850-1007186D 0001D	*/
void CParticleEmitter::SetDirection(D3DXVECTOR3 param_1) {
	unk_11a8 = param_1;
}

/* 10071870-10071924 000B4	*/
HRESULT CParticleEmitter::Render() {
	if (!IsRunning()) {
		return S_OK;
	}

	D3DXMatrixIdentity(&unk_de0);
	cMagEngineMgr::getInstance()->engine->SetTransform(D3DTS_WORLD, &unk_de0);
	for (std::vector<CParticleEventSequence*>::iterator it = unk_dbc.begin(); it != unk_dbc.end(); it++) {
		(*it)->Render(unk_ddc, vbSize, unk_11b4);
	}
	return S_OK;
}

/* 10071930-10071959 00029	*/
void CParticleEmitter::Restore() {
	for (std::vector<CParticleEventSequence*>::iterator it = unk_dbc.begin(); it != unk_dbc.end(); it++) {
		(*it)->Restore();
	}
}

/* 10071960-100719CC 0006C	*/
void CParticleEmitter::OnUpdate_() {
	float fVar1 = DXUtil_Timer(VAL_5);
	float fVar2 = DXUtil_Timer(VAL_6);
	unk_1160 = fVar2;
	unk_115c = fVar1;
	if (fVar2 < 0.001f) {
		unk_1160 = 0.001f;
	}

	if (isRenderEnabled && !unk_d84) {
		Update(unk_115c, unk_1160);
	}
}

/* 100719D0-100719DD 0000D	*/
void CParticleEmitter::EnableZBuffeWrite(bool param_1) {
	unk_11f7 = param_1;
}

/* 100719E0-100719E7 00007	*/
bool CParticleEmitter::EnableZBuffeWrite() {
	return unk_11f7;
}

/* 100719F0-10071A9F 000AF	*/
void CParticleEmitter::OnRender() {
	if (!isRenderEnabled) {
		return;
	}

	OnUpdate_();
	if (TestDistance(cMagEngineMgr::getInstance()->gameObject->GetVisibilityRange())) {
		cMagEngineMgr::getInstance()->engine->SetRenderState(D3DRS_ZENABLE, unk_11f7);
		cMagEngineMgr::getInstance()->engine->SetRenderState(D3DRS_ZWRITEENABLE, unk_11f7);
		if (unk_11f4) {
			Render();
		}
		cMagEngineMgr::getInstance()->engine->SetRenderState(D3DRS_ZENABLE, TRUE);
		cMagEngineMgr::getInstance()->engine->SetRenderState(D3DRS_ZWRITEENABLE, TRUE);
	}

}

/* 10071AA0-10071AB5 00015	*/
void CParticleEmitter::Hide() {
	DXUtil_Timer(VAL_2);
	unk_11f4 = false;
}

/* 10071AC0-10071AE0 00020	*/
void CParticleEmitter::Show() {
	DXUtil_Timer(VAL_2);
	DXUtil_Timer(VAL_1);
	unk_11f4 = true;
}

/* 10071AE0-10071B00 00020	*/
void CParticleEmitter::Start() {
	DXUtil_Timer(VAL_2);
	DXUtil_Timer(VAL_1);
	unk_dd0 = true;
}

/* 10071B00-10071B32 00032	*/
void CParticleEmitter::SetLoop(int param_1) {
}

/* 10071B40-10071B47 00007	*/
int CParticleEmitter::GetLoop() {
	return unk_d80;
}

/* 10071B50-10071B76 00026	*/
void CParticleEmitter::Pause(bool param_1) {
	unk_d84 = param_1;
	if (param_1) {
		DXUtil_Timer(VAL_2);
	} else {
		DXUtil_Timer(VAL_1);
	}
}

/* 10071B80-10071B9D 0001D	*/
void CParticleEmitter::SetPosition(D3DXVECTOR3 param_1) {
	unk_da0 = param_1;
}

/* 10071BA0-10071BC1 00021	*/
D3DXVECTOR3 CParticleEmitter::GetPosition() {
	return unk_da0;
}

/* 10071BD0-10071DF8 00228	*/
bool CParticleEmitter::LoadFileIntoString(char const* param_1, std::string& param_2) {
	return 0;
}

/* 10071E00-10071EA7 000A7	*/
void CParticleEmitter::InitAnimFrames(char* param_1) {
	std::string local_1c;
	LoadFileIntoString(param_1, local_1c);
	Compile(local_1c.c_str());
}

/* 10071EB0-100721AD 002FD	*/
float CParticleEmitter::DXUtil_Timer(TIMER_COMMAND param_1) {
	return 0;
}

