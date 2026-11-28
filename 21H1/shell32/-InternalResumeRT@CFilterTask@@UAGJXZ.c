/*
 * XREFs of ?InternalResumeRT@CFilterTask@@UAGJXZ @ 0x69C29430
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHBindWithFolder2Shim@16 @ 0x6994792A (_SHBindWithFolder2Shim@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FilterItems@CFilterTask@@AAEXPAUIShellFolder2@@@Z @ 0x69C2ADB6 (-_FilterItems@CFilterTask@@AAEXPAUIShellFolder2@@@Z.c)
 *     ?_PushBatchToView@CFilterTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x69C2BEEB (-_PushBatchToView@CFilterTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 */

int __stdcall CFilterTask::InternalResumeRT(CFilterTask *this)
{
  int v1; // ecx
  int *v2; // eax
  int v3; // eax
  int v4; // ecx
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-1Ch] BYREF
  struct IShellFolder2 *v7; // [esp+10h] [ebp-18h] BYREF
  _BYTE v8[16]; // [esp+14h] [ebp-14h] BYREF

  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 10) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 10) + 12),
    *((_DWORD *)this + 10),
    0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v1,
      (const EVENT_DESCRIPTOR *)Shell32_DefView_Filter_Start,
      v1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  *((_DWORD *)this + 17) = GetTickCount();
  if ( SHGetIDListFromObject(*((IUnknown **)this + 13), &ppidl) >= 0 )
  {
    if ( SHBindWithFolder2Shim(0, ppidl, 0, (void **)&v7) >= 0 )
    {
      CFilterTask::_FilterItems(this, v7);
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder2 *), struct IShellFolder2 *))v7->lpVtbl->Release)(
        v7->lpVtbl->Release,
        v7);
    }
    CoTaskMemFree(ppidl);
  }
  v2 = (int *)*((_DWORD *)this + 20);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  if ( v3 )
    CFilterTask::_PushBatchToView((int)this, 0, (int)this + 44, (int)this + 48);
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 10) + 20))(
    *(_DWORD *)(**((_DWORD **)this + 10) + 20),
    *((_DWORD *)this + 10),
    0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)Shell32_DefView_Filter_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  return 0;
}
