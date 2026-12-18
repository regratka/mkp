#ifndef _C_PARTICLE_EVENT_SEQUENCE
#define _C_PARTICLE_EVENT_SEQUENCE

#include <globals.h>

#include "CParticleEvent.h"
#include "CRecyclingArrayDyn.h"

class DLLEXPORT CParticleEventSequence : public cMagUtility {
public:
	/* 1000FFA0-1000FFAD 0000D	*/
	void SetLoops(int param_1) {
		loops = param_1;
	}

	/* 1000FFB0-1000FFBD 0000D	*/
	void SetLoop(int param_1) {
		loop = param_1;
	}

	/* 1001F650-1001F672 00022	*/
	CMinMax<float> GetLifetime() const {
		return lifeTime;
	}

	/* 1001F680-1001F697 00017	*/
	void SetLifetime(CMinMax<float> param_1) {
		lifeTime = param_1;
	}

	/* 1001F6A0-1001F6A7 00007	*/
	int GetSrcBlendMode() const {
		return srcBlendMode;
	}

	/* 1001F6B0-1001F6BD 0000D	*/
	void SetSrcBlendMode(int param_1) {
		srcBlendMode = param_1;
	}

	/* 1001F6C0-1001F6C7 00007	*/
	int GetDestBlendMode() const {
		return destBlendMode;
	}

	/* 1001F6D0-1001F6DD 0000D	*/
	void SetDestBlendMode(int param_1) {
		destBlendMode = param_1;
	}

	/* 1001F6E0-1001F702 00022	*/
	CMinMax<float> GetEmitRate() const {
		return emitRate;
	}

	/* 1001F710-1001F727 00017	*/
	void SetEmitRate(CMinMax<float> param_1) {
		emitRate = param_1;
	}

	/* 1001F730-1001F754 00024	*/
	CMinMax<D3DXVECTOR3> GetEmitRadius() const {
		return emitRadius;
	}

	/* 1001F760-1001F778 00018	*/
	void SetEmitRadius(CMinMax<D3DXVECTOR3> const & param_1) {
		emitRadius = param_1;
	}

	/* 1001F780-1001F7A4 00024	*/
	CMinMax<D3DXVECTOR3> GetGravity() const {
		return gravity;
	}

	/* 1001F7B0-1001F7C8 00018	*/
	void SetGravity(CMinMax<D3DXVECTOR3> const & param_1) {
		gravity = param_1;
	}

	/* 1001F7D0-1001F8FE 0012E	*/
	std::string GetName() const {
		return name;
	}

	/* 1001F900-1001FA33 00133	*/
	void SetName(std::string const & param_1) {
		name = param_1;
	}

	/* 1001FA40-1001FA51 00011	*/
	int GetNumActiveParticles() {
		if (particlesArray != NULL) {
			return particlesArray->size;
		}
		return 0;
	}

	/* 1001FA60-1001FA67 00007	*/
	int GetNumParticles() const {
		return numParticles;
	}

	/* 1001FA70-1001FA7D 0000D	*/
	void SetNumParticles(int param_1) {
		numParticles = param_1;
	}

	/* 1001FA80-1001FA87 00007	*/
	int GetLoops() {
		return loops;
	}

	/* 1001FA90-1001FA97 00007	*/
	int GetLoop() {
		return loop;
	}

	/* 1001FAA0-1001FAB4 00014	*/
	void SetAnimFrames(int param_1) {
		animEnabled = true;
		animFrames = param_1;
	}

	/* 1001FAC0-1001FAC7 00007	*/
	int GetAnimFrames() {
		return animFrames;
	}

	/* 1001FAD0-1001FADD 0000D	*/
	void SetFrameWidth(int param_1) {
		frameWidth = param_1;
	}

	/* 1001FAE0-1001FAE7 00007	*/
	int GetFrameWidth() {
		return frameWidth;
	}

	/* 1001FAF0-1001FAFD 0000D	*/
	void SetFrameHeight(int param_1) {
		frameHeight = param_1;
	}

	/* 1001FB00-1001FB07 00007	*/
	int GetFrameHeight() {
		return frameHeight;
	}

	/* 1001FB10-1001FB1D 0000D	*/
	void SetFramesPerLine(int param_1) {
		framesPerLine = param_1;
	}

	/* 1001FB20-1001FB27 00007	*/
	int GetFramesPerLine() {
		return framesPerLine;
	}

	/* 1001FB30-1001FB47 00017	*/
	void SetAnimDelay(CMinMax<float> param_1) {
		animDelay = param_1;
	}

	/* 1001FB50-1001FB72 00022	*/
	CMinMax<float> GetAnimDelay() {
		return animDelay;
	}

	/* 1001FB80-1001FB87 00007	*/
	bool IsEnableAnim() {
		return animEnabled;
	}

	/* 1001FB90-1001FBB4 00024	*/
	CMinMax<D3DXVECTOR3> GetSpawnDir() const {
		return spawnDir;
	}

	/* 1001FBC0-1001FBD8 00018	*/
	void SetSpawnDir(CMinMax<D3DXVECTOR3> const & param_1) {
		spawnDir = param_1;
	}

	/* 1001FBE0-1001FD0E 0012E	*/
	std::string GetTextureFilename() const {
		return textureFilename;
	}

	/* 1001FD10-1001FD17 00007	*/
	IDirect3DTexture8* GetTexture() const {
		return texture;
	}

	/* 1001FD20-1001FD59 00039	*/
	void DeleteAllParticles() {
		particlesArray->Delete();
		unk_e38 = 0;
	}

	/* 1006C5E0 */ CParticleEventSequence();
	/* 1006C7C0 */ ~CParticleEventSequence();
	/* 1006C8B0 */ void Reset();
	/* 1006CA10 */ void SortEvents();
	/* 1006CC60 */ void CreateFadeLists();
	/* 1006CCE0 */ void NailDownRandomTimes();
	/* 1006CD60 */ HRESULT RestoreDeviceObjects(IDirect3DDevice8* param_1);
	/* 1006CED0 */ HRESULT InvalidateDeviceObjects();
	/* 1006CEE0 */ void SetTexture(char const* param_1);
	/* 1006CFC0 */ void Restore();
	/* 1006D130 */ void CreateNewParticle(float param_1, float param_2, float param_3);
	/* 1006D270 */ void RunEvents(CParticle& param_1);
	/* 1006D310 */ void Update(uint param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8);
	/* 1006D790 */ void SetPosition(D3DXVECTOR3 param_1);
	/* 1006D7F0 */ void Render(IDirect3DVertexBuffer8* param_1, int param_2, D3DXMATRIX param_3);

private:
	/* 0xd4c */ bool unk_d4c;
	/* 0xd50 */ D3DXIMAGE_INFO textureImageInfo;
	/* 0xd6c */ float unk_d6c;
	/* 0xd70 */ float unk_d70;
	/* 0xd74 */ std::vector<CParticleEvent*> particleEvents;
	/* 0xd84 */ IDirect3DVertexBuffer8* vertexBuffer;
	/* 0xd88 */ float unk_d88;
	/* 0xd8c */ float unk_d8c;
	/* 0xd90 */ float unk_d90;
	/* 0xd94 */ CRecyclingArrayDyn<CParticle>* particlesArray;
	/* 0xd98 */ CMinMax<float> lifeTime;
	/* 0xda0 */ CMinMax<float> emitRate;
	/* 0xda8 */ CMinMax<float> animDelay;
	/* 0xdb0 */ int loops;
	/* 0xdb4 */ int loop;
	/* 0xdb8 */ int animFrames;
	/* 0xdbc */ int frameWidth;
	/* 0xdc0 */ int frameHeight;
	/* 0xdc4 */ int framesPerLine;
	/* 0xdc8 */ bool animEnabled;
	/* 0xdcc */ CMinMax<D3DXVECTOR3> spawnDir;
	/* 0xde4 */ CMinMax<D3DXVECTOR3> emitRadius;
	/* 0xdfc */ CMinMax<D3DXVECTOR3> gravity;
	/* 0xe14 */ std::string textureFilename;
	/* 0xe24 */ IDirect3DTexture8* texture;
	/* 0xe28 */ IDirect3DDevice8* device;
	/* 0xe2c */ int numParticles;
	/* 0xe30 */ int destBlendMode;
	/* 0xe34 */ int srcBlendMode;
	/* 0xe38 */ int unk_e38;
	/* 0xe3c */ std::string name;
	/* 0xe4c */ float unk_e4c;
	/* 0xe50 */ IDirect3DVertexBuffer8* vertexBuffer2;
	/* 0xe54 */ char textureName[255];
};

STATIC_ASSERT(sizeof(CParticleEventSequence) == 0xf54);

#endif