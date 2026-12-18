#include "MagTextureMgr.h"

/* 10004040-10004140 00100	*/
MagTextureMgr::MagTextureMgr(MagTextureMgr* param_1) {
}

/* 10004140-1000437C 0023C	*/
MagTextureMgr* MagTextureMgr::operator=(MagTextureMgr* param_1) {
	return 0;
}

/* 10004380-100043D4 00054	*/
MagTextureMgr* MagTextureMgr::scalar_destructor(uchar param_1) {
	return 0;
}

/* 100393E0-10039435 00055	*/
char* MagTextureMgr::CreateNiceString(char* param_1) {
	if (strstr(param_1,"\\") != 0) {
		return strtok(strrchr(param_1, '\\'), "\\");
	} 
	if (strstr(param_1,"/") != 0) {
		return strtok(strrchr(param_1, '/'), "/");
	} 
	return param_1;
}

/* 10086680-10086729 000A9	*/
MagTextureMgr::MagTextureMgr() {
}

/* 10086730-1008675D 0002D	*/
MagTextureMgr::~MagTextureMgr() {
}

/* 10086760-1008680D 000AD	*/
void MagTextureMgr::RestoreTextures() {
}

/* 10086810-1008699D 0018D	*/
IDirect3DTexture8* MagTextureMgr::GetTexture(char* param_1, _D3DXIMAGE_INFO* param_2) {
	return 0;
}

/* 100869A0-10086B13 00173	*/
IDirect3DTexture8* MagTextureMgr::GetTexture(char* param_1) {
	return 0;
}

/* 10086B20-10086BFE 000DE	*/
uchar MagTextureMgr::GetTextureMesh(char* param_1) {
	return 0;
}

/* 10086C00-10086C04 00004	*/
int MagTextureMgr::GetID() {
	return 0;
}

/* 10086C10-10086CD4 000C4	*/
IDirect3DTexture8* MagTextureMgr::ReplaceTexture(char* param_1, char* param_2) {
	return 0;
}

/* 10086CE0-10086D62 00082	*/
void MagTextureMgr::DeleteTexture(char* param_1) {
}

/* 10086D70-10086DDB 0006B	*/
bool MagTextureMgr::IsTexture(char* param_1, int* param_2) {
	return 0;
}

/* 10086DE0-10087290 004B0	*/
uchar MagTextureMgr::LoadTexture(char* param_1, _D3DXIMAGE_INFO* param_2, int param_3) {
	return 0;
}

/* 10087290-10087721 00491	*/
uchar MagTextureMgr::LoadTextureMesh(char* param_1, _D3DXIMAGE_INFO* param_2, int param_3) {
	return 0;
}

/* 10087730-10087751 00021	*/
int MagTextureMgr::GetBuforSize() {
	return 0;
}

/* 10087760-100878C6 00166	*/
uchar MagTextureMgr::LoadTextureA(char* param_1, _D3DXIMAGE_INFO* param_2) {
	return 0;
}

/* 100878D0-10087933 00063	*/
uchar MagTextureMgr::GetTextureA(char* param_1) {
	return 0;
}

/* 10087940-100879CD 0008D	*/
void MagTextureMgr::Clear() {
}

/* 100879D0-10087E02 00432	*/
uchar MagTextureMgr::LoadTextureFullPath(char* param_1, _D3DXIMAGE_INFO* param_2, char* param_3, int param_4) {
	return 0;
}

/* 10087E10-10087E1A 0000A	*/
void MagTextureMgr::SetAlfaGreatereQual(ulong param_1) {
}

/* 10087E20-10087E62 00042	*/
void MagTextureMgr::BeginAlphaTexture() {
}

/* 10087E70-10087E9C 0002C	*/
void MagTextureMgr::EndAlphaTexture() {
}

/* 10087EA0-10087F30 00090	*/
void MagTextureMgr::BeginFilterTexture() {
}

/* 10087F30-10087FD9 000A9	*/
void MagTextureMgr::BeginFilterVertexColorTexture() {
}

/* 10087FE0-100881E9 00209	*/
uchar MagTextureMgr::ComputeBumpMap(char* param_1) {
	return 0;
}

/* 100881F0-1008820C 0001C	*/
uchar MagTextureMgr::GetTextureBoundingBox() {
	return 0;
}

/* 10088210-1008822C 0001C	*/
uchar MagTextureMgr::GetTextureGird() {
	return 0;
}

