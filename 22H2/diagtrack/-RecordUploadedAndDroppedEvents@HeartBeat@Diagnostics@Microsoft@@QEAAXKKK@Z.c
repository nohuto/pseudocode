/*
 * XREFs of ?RecordUploadedAndDroppedEvents@HeartBeat@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x180136504
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x18016B528 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartBeat::RecordUploadedAndDroppedEvents(
        Microsoft::Diagnostics::HeartBeat *this,
        int a2,
        int a3,
        unsigned int a4)
{
  __int64 v4; // rbx

  v4 = a4;
  std::_Mutex_base::lock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
  *((_DWORD *)this + 58) += a2;
  *((_DWORD *)this + 59) += a3;
  *((_QWORD *)this + 30) += v4;
  if ( a3 )
    ++*((_DWORD *)this + 52);
  **((_DWORD **)&xmmword_180392DF0 + 1) += a2;
  *(_DWORD *)(*((_QWORD *)&xmmword_180392DF0 + 1) + 4LL) += a3;
  std::_Mutex_base::unlock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
}
