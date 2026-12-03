#ifndef _C_PARTICLE_EMITTER
#define _C_PARTICLE_EMITTER

#include <globals.h>
#include <d3dx8math.h>

#include "CParticleEmitterTokenizer.h"
#include "CParticleEventSequence.h"
#include "CParticleEvent.h"
#include "CMinMax.h"



class DLLEXPORT CParticleEmitter : public CParticleEmitterTokenizer {
private:
	enum TIMER_COMMAND {
		VAL_1 = 1,
		VAL_2 = 2,
		VAL_3 = 3,
		VAL_4 = 4,
		VAL_5 = 5,
		VAL_6 = 6

	};

public:
	/* 100687D0 */ bool TestDistance(float param_1);
	/* 1006EEE0 */ CParticleEmitter();
	/* 1006F6E0 */ ~CParticleEmitter();
	/* 1006F880 */ static CParticleEvent* EventFactory(std::string param_1);
	/* 1006FDD0 */ bool ProcessEventSequenceBlock(CParticleEventSequence& param_1, CParticleEmitterToken*& param_2, CParticleEmitterToken*& param_3);
	/* 10070F10 */ bool ProcessParticleSystemBlock(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2);
	/* 100717A0 */ virtual void Update(float param_1, float param_2); /* 0x140 vtable*/
	/* 10071850 */ void SetDirection(D3DXVECTOR3 param_1);
	/* 10071870 */ virtual HRESULT Render(); /* 0x144 vtable*/
	/* 10071700 */ virtual HRESULT RestoreDeviceObjects(IDirect3DDevice8* param_1); /* 0x148 vtable*/
	/* 10071750 */ virtual void InvalidateDeviceObjects(); /* 0x14c vtable*/
	/* 10071320 */ virtual bool Compile(char const* param_1); /* 0x150 vtable*/
	/* 1006F590 */ virtual void Init(); /* 0x154 vtable*/
	/* 10071AE0 */ virtual void Start(); /* 0x158 vtable*/

	/* 10020570-10020578 00008	*/
	virtual void Pause() { /* 0x15c vtable*/
		unk_dd0 = false;
	}

	/* 10020580-100205DB 0005B	*/ 
	virtual void Stop() {  /* 0x160 vtable*/
		Pause();
	}

	/* 100205E0-100205E7 00007	*/
	virtual bool IsRunning() { /* 0x164 vtable*/
		return unk_dd0;
	}

	/* 100205F0-10020643 00053	*/
	void DeleteAllParticles() {
	}

	/* 10020650-10020674 00024	*/
	CMinMax<D3DXVECTOR3> GetPosRange() const {
		return unk_d88;
	}

	/* 10020680-10020698 00018	*/
	void SetPosRange(CMinMax<D3DXVECTOR3> const& param_1) {
		unk_d88 = param_1;
	}

	/* 100206A0-100206A7 00007	*/
	int GetVBSize() const {
		return vbSize;
	}

	/* 100206B0-100206BD 0000D	*/
	void SetVBSize(int param_1) {
		vbSize = param_1;
	}

	/* 100206C0-100206E9 00029	*/
	void Reset() {
		for (std::vector<CParticleEventSequence*>::iterator it = unk_dbc.begin(); it != unk_dbc.end(); it++) {
			(*it)->Reset();
		}
	}

	/* 100206F0-10020721 00031	*/
	int GetNumActiveParticles() {
		return 0;
	}

	/* 10020730-1002073D 0000D	*/
	void EnableRender(bool param_1) {
		isRenderEnabled = param_1;
	}

	/* 10071930 */ void Restore();
	/* 10071960 */ void OnUpdate_();
	/* 100719D0 */ void EnableZBuffeWrite(bool param_1);
	/* 100719E0 */ bool EnableZBuffeWrite();
	/* 100719F0 */ void OnRender();
	/* 10071AA0 */ void Hide();
	/* 10071AC0 */ void Show();

	/* 10071B00 */ void SetLoop(int param_1);
	/* 10071B40 */ int GetLoop();
	/* 10071B50 */ void Pause(bool param_1);
	/* 10071B80 */ void SetPosition(D3DXVECTOR3 param_1);
	/* 10071BA0 */ D3DXVECTOR3 GetPosition();
	/* 10071BD0 */ bool LoadFileIntoString(char const* param_1, std::string& param_2);
	/* 10071E00 */ void InitAnimFrames(char* param_1);
	/* 10071EB0 */ float DXUtil_Timer(TIMER_COMMAND param_1);

private:
	/* 0xd70 */ std::string unk_d70;
	/* 0xd80 */ int unk_d80;
	/* 0xd84 */ bool unk_d84;
	/* 0xd88 */ CMinMax<D3DXVECTOR3> unk_d88;
	/* 0xda0 */ D3DXVECTOR3 unk_da0;
	/* 0xdac */ std::string unk_dac;
	/* 0xdbc */ std::vector<CParticleEventSequence*> unk_dbc;
	/* 0xdcc */ int unk_dcc;
	/* 0xdd0 */ bool unk_dd0;
	/* 0xdd1 */ bool isRenderEnabled;
	/* 0xdd4 */ int vbSize;
	/* 0xdd8 */ IDirect3DDevice8* device;
	/* 0xddc */ IDirect3DVertexBuffer8* unk_ddc;
	/* 0xde0 */ D3DXMATRIX unk_de0;
	/* 0xe20 */ D3DXMATRIX unk_e20;
	/* 0xe60 */ D3DXVECTOR3 unk_e60;
	/* 0xe6c */ D3DXVECTOR3 unk_e6c;
	/* 0xe78 */ D3DXVECTOR3 unk_e78;
	/* 0xe84 */ D3DXVECTOR3 unk_e84;
	/* 0xe90 */ int unk_e90;
	/* 0xe94 */ int unk_e94;
	/* 0xe98 */ int unk_e98;
	/* 0xe9c */ D3DXMATRIX unk_e9c;
	/* 0xedc */ D3DXMATRIX unk_edc;
	/* 0xf1c */ D3DXMATRIX unk_f1c;
	/* 0xf5c */ D3DXMATRIX unk_f5c;
	/* 0xf9c */ D3DXMATRIX unk_f9c;
	/* 0xfdc */ D3DXMATRIX unk_fdc;
	/* 0x101c */ D3DXMATRIX unk_101c;
	/* 0x105c */ D3DXMATRIX unk_105c;
	/* 0x109c */ D3DXMATRIX unk_109c;
	/* 0x10dc */ D3DXMATRIX unk_10dc;
	/* 0x111c */ D3DXMATRIX unk_111c;
	/* 0x115c */ float unk_115c;
	/* 0x1160 */ float unk_1160;
	/* 0x1164 */ int unk_1164;
	/* 0x1168 */ int unk_1168;
	/* 0x116c */ BOOL unk_116c;
	/* 0x1170 */ LARGE_INTEGER unk_1170;
	/* 0x1178 */ LARGE_INTEGER unk_1178;
	/* 0x1180 */ LARGE_INTEGER unk_1180;
	/* 0x1188 */ LARGE_INTEGER unk_1188;
	/* 0x1190 */ double unk_1190;
	/* 0x1198 */ double unk_1198;
	/* 0x11a0 */ double unk_11a0;
	/* 0x11a8 */ D3DXVECTOR3 unk_11a8;
	/* 0x11b4 */ D3DXMATRIX unk_11b4;
	/* 0x11f4 */ bool unk_11f4;
	/* 0x11f5 */ bool unk_11f5;
	/* 0x11f6 */ bool unk_11f6;
	/* 0x11f7 */ bool unk_11f7;
};

STATIC_ASSERT(sizeof(CParticleEmitter) == 0x11f8);

#endif