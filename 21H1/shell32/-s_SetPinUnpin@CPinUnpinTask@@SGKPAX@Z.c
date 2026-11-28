/*
 * XREFs of ?s_SetPinUnpin@CPinUnpinTask@@SGKPAX@Z @ 0x69C9B530
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_GCPinUnpinTask@@QAEPAXI@Z @ 0x69C99A01 (--_GCPinUnpinTask@@QAEPAXI@Z.c)
 *     _SetLibraryPinStateOnItem@8 @ 0x69CA5C59 (_SetLibraryPinStateOnItem@8.c)
 */

DWORD __thiscall CPinUnpinTask::s_SetPinUnpin(void *this, LPCITEMIDLIST *a2)
{
  unsigned int v2; // ecx
  int v3; // ecx
  void *ppv; // [esp+4h] [ebp-18h] BYREF
  _BYTE v6[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Library_SetPinUnpinThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  if ( SHCreateItemFromIDList(*a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    SetLibraryPinStateOnItem(ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  CPinUnpinTask::`scalar deleting destructor'((LPVOID *)a2, v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_Library_SetPinUnpinThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return 0;
}
