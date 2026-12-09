#include "CParticleEvent_EventTimer.h"

#include "me2_utils.h"

/* 1006BA90-1006BB79 000E9	*/
bool CParticleEvent_EventTimer::ProcessTokenStream(CParticleEmitterToken*& param_1, CParticleEmitterToken*& param_2) {
	if (param_1->unk_d4c.find("EVENTTIMER") == std::string::npos) {
		throw "Expecting EventTimer!";
	}
	
	ProcessPropEqualsValue(eventTimer, param_1, param_2);
	return true;
}

/* 1006C500-1006C523 00023	*/
void CParticleEvent_EventTimer::DoItToIt(CParticle& param_1) {
	param_1.unk_d64 = RandomNumber(eventTimer.min, eventTimer.max);
}

