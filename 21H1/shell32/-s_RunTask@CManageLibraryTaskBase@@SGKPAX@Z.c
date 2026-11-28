/*
 * XREFs of ?s_RunTask@CManageLibraryTaskBase@@SGKPAX@Z @ 0x69CA7BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED (-Release@CBaseDlg@@QAEKXZ.c)
 */

DWORD __thiscall CManageLibraryTaskBase::s_RunTask(void *this, CBaseDlg *a2)
{
  int v2; // ecx
  _BYTE v4[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Library_RunTaskThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  (*(void (__thiscall **)(CBaseDlg *))(*(_DWORD *)a2 + 4))(a2);
  CBaseDlg::Release(a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_Library_RunTaskThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  return 0;
}
