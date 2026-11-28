/*
 * XREFs of ?StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180245600
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x180088940 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CDE0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SevilleTenant::StopConsumer(Microsoft::Diagnostics::SevilleTenant *this)
{
  std::_Mutex_base *v2; // rbx
  __int64 v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rdx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 128);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 128));
  *((_BYTE *)this + 208) = 1;
  std::_Mutex_base::unlock(v2);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v5,
    (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712));
  v4 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 99);
  if ( v4 )
  {
    ((void (__fastcall *)(_QWORD))(*v4)[1])(*((_QWORD *)this + 99));
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 100), 0xFFFFFFFF);
    v4 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 99);
  }
  *((_QWORD *)this + 99) = 0LL;
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v3, v4);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
  Microsoft::Diagnostics::HeartBeat::ResetEtwSessionInfo((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 216));
}
