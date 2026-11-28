/*
 * XREFs of ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x18047E980
 * Callers:
 *     <none>
 * Callees:
 *     SHBindWithFolder2Shim @ 0x180048688 (SHBindWithFolder2Shim.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x180480B90 (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x1804820F0 (-_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 */

__int64 __fastcall CFilterTask::InternalResumeRT(CFilterTask *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  DWORD TickCount; // eax
  IUnknown *v5; // rcx
  int *v6; // rax
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  struct IShellFolder2 *v12[2]; // [rsp+38h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v2, &Shell32_DefView_Filter_Start, v3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  TickCount = GetTickCount();
  v5 = (IUnknown *)*((_QWORD *)this + 12);
  *((_DWORD *)this + 31) = TickCount;
  if ( SHGetIDListFromObject(v5, &ppidl) >= 0 )
  {
    if ( (int)SHBindWithFolder2Shim(0LL, ppidl, 0LL, v12) >= 0 )
    {
      CFilterTask::_FilterItems(this, v12[0]);
      ((void (__fastcall *)(struct IShellFolder2 *))v12[0]->lpVtbl->Release)(v12[0]);
    }
    CoTaskMemFree(ppidl);
  }
  v6 = (int *)*((_QWORD *)this + 17);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  if ( v7 )
    CFilterTask::_PushBatchToView(this, 0LL, (char *)this + 80, (char *)this + 88);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_DefView_Filter_Stop, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
