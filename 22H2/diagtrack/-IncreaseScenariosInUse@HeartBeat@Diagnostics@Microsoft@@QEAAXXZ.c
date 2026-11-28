/*
 * XREFs of ?IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086B10
 * Callers:
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x180085E48 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartBeat::IncreaseScenariosInUse(Microsoft::Diagnostics::HeartBeat *this)
{
  unsigned int v2; // edx

  std::_Mutex_base::lock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
  v2 = *((_DWORD *)this + 108) + 1;
  *((_DWORD *)this + 108) = v2;
  if ( *((_DWORD *)this + 38) >= v2 )
    v2 = *((_DWORD *)this + 38);
  *((_DWORD *)this + 38) = v2;
  std::_Mutex_base::unlock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
}
