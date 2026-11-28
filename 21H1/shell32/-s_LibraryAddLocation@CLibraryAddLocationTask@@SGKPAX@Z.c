/*
 * XREFs of ?s_LibraryAddLocation@CLibraryAddLocationTask@@SGKPAX@Z @ 0x69CA6D20
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_GCLibraryAddLocationTask@@QAEPAXI@Z @ 0x69CA65ED (--_GCLibraryAddLocationTask@@QAEPAXI@Z.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ @ 0x69CA6A7F (-_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ.c)
 */

DWORD __thiscall CLibraryAddLocationTask::s_LibraryAddLocation(void *this, LPCITEMIDLIST *a2)
{
  unsigned int v2; // ecx
  _BYTE v4[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Library_AddLocationThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  CLibraryAddLocationTask::_LibraryAddLocation(a2);
  if ( a2 )
    CLibraryAddLocationTask::`scalar deleting destructor'((CLibraryAddLocationTask *)a2, v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_Library_AddLocationThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  return 0;
}
