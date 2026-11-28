/*
 * XREFs of ?s_ThreadProc@CLowDiskSpaceUI@@CGKPAX@Z @ 0x6995A1A0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AAEXXZ @ 0x6995A202 (-_DoStateMachine@CLowDiskSpaceUI@@AAEXXZ.c)
 *     ?Release@CLowDiskSpaceUI@@UAGKXZ @ 0x6995A3D0 (-Release@CLowDiskSpaceUI@@UAGKXZ.c)
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AAEHXZ @ 0x6995B471 (-_EnterExclusive@CLowDiskSpaceUI@@AAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CLowDiskSpaceUI::s_ThreadProc(void *this, HANDLE *a2)
{
  int v2; // ecx
  _BYTE v4[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_LowDisk_WorkThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  if ( CLowDiskSpaceUI::_EnterExclusive((CLowDiskSpaceUI *)a2) )
  {
    CLowDiskSpaceUI::_DoStateMachine((CLowDiskSpaceUI *)a2);
    ReleaseMutex(a2[5]);
  }
  CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_LowDisk_WorkThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  return 0;
}
