/*
 * XREFs of ?RetrieveCustomRequestField@InProcCallbacks@Diagnostics@Microsoft@@QEAAXPEAPEA_WPEAH@Z @ 0x18016CB34
 * Callers:
 *     ?TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@PEA_N@Z @ 0x18016CF74 (-TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpo.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::InProcCallbacks::RetrieveCustomRequestField(
        Microsoft::Diagnostics::InProcCallbacks *this,
        wchar_t **a2,
        int *a3)
{
  std::_Mutex_base *v6; // rbx
  void (__fastcall *v7)(_QWORD, wchar_t **, int *); // rax

  v6 = (Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 592);
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 592));
  v7 = (void (__fastcall *)(_QWORD, wchar_t **, int *))*((_QWORD *)this + 84);
  if ( v7 )
    v7(*((_QWORD *)this + 85), a2, a3);
  std::_Mutex_base::unlock(v6);
}
