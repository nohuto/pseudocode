/*
 * XREFs of ?_ScheduleSnapR@CUADBLog@@IAEXXZ @ 0x69C97C88
 * Callers:
 *     ?_CheckSessionExpired@CUADBLog@@IAEHXZ @ 0x69917D85 (-_CheckSessionExpired@CUADBLog@@IAEHXZ.c)
 *     ?_AdvanceAssociatedLogSession@@YGXH@Z @ 0x69C96E90 (-_AdvanceAssociatedLogSession@@YGXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CSnapRTask_Create@@YGPAVCSnapRTask@@PAVCUADBLog@@@Z @ 0x69C97115 (-CSnapRTask_Create@@YGPAVCSnapRTask@@PAVCUADBLog@@@Z.c)
 */

void __usercall CUADBLog::_ScheduleSnapR(CUADBLog *this@<ecx>, int a2@<esi>)
{
  struct CSnapRTask *v2; // edi
  int v3; // ecx
  LPVOID ppv; // [esp+4h] [ebp-18h] BYREF
  _BYTE v5[16]; // [esp+8h] [ebp-14h] BYREF

  v2 = CSnapRTask_Create((volatile signed __int32 *)this);
  if ( v2 )
  {
    if ( CoCreateInstance(
           &_GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
           0,
           1u,
           &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
           &ppv) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, LPVOID, struct CSnapRTask *, GUID *, _DWORD, int, int))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             v2,
             &CLSID_SnapRTaskTOID,
             0,
             0x10000000,
             a2) >= 0
        && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          v3,
          (const EVENT_DESCRIPTOR *)Shell32_UA_SnapRValuesScheduled_Info,
          v3,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v5);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, struct CSnapRTask *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
}
