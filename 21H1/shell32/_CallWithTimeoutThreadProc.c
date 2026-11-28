/*
 * XREFs of _CallWithTimeoutThreadProc @ 0x69966570
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Call@CGetVolumeNameForVolumeMountPointParams@@UAEJXZ @ 0x699665F0 (-Call@CGetVolumeNameForVolumeMountPointParams@@UAEJXZ.c)
 *     ?Release@CReferenceCounted@@QAEXXZ @ 0x69966624 (-Release@CReferenceCounted@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __thiscall CallWithTimeoutThreadProc(void *this, HANDLE *a2)
{
  int (__thiscall *v2)(CGetVolumeNameForVolumeMountPointParams *__hidden); // edi
  int v3; // ecx
  _BYTE v5[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Timeout_CallwithTimeoutThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  v2 = (int (__thiscall *)(CGetVolumeNameForVolumeMountPointParams *__hidden))*((_DWORD *)*a2 + 2);
  if ( v2 == CGetVolumeNameForVolumeMountPointParams::Call )
    CGetVolumeNameForVolumeMountPointParams::Call((CGetVolumeNameForVolumeMountPointParams *)a2);
  else
    v2((CGetVolumeNameForVolumeMountPointParams *)a2);
  if ( !SetEvent(a2[2]) )
    GetLastError();
  CReferenceCounted::Release((CReferenceCounted *)a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_Timeout_CallwithTimeoutThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return 0;
}
