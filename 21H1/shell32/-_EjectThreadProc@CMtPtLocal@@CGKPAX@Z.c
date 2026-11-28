/*
 * XREFs of ?_EjectThreadProc@CMtPtLocal@@CGKPAX@Z @ 0x69B582E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_GEjectParams@@QAEPAXI@Z @ 0x69B55955 (--_GEjectParams@@QAEPAXI@Z.c)
 */

DWORD __thiscall CMtPtLocal::_EjectThreadProc(void *this, EjectParams *a2)
{
  unsigned int v2; // ecx
  int v3; // ecx
  _BYTE v5[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_MountPointLocal_EjectThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)a2 + 132))(*(_DWORD *)a2, *((_DWORD *)a2 + 1));
  EjectParams::`scalar deleting destructor'((CMountPoint **)a2, v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_MountPointLocal_EjectThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return 0;
}
