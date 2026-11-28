/*
 * XREFs of ?s_SizeThreadProc@CFolderContentsInfo@@SGKPAX@Z @ 0x69B81A40
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CFolderContentsInfo@@QAEKXZ @ 0x69B74FAF (-Release@CFolderContentsInfo@@QAEKXZ.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QAEXXZ @ 0x69B751DF (-SizeThreadProc@CFolderContentsInfo@@QAEXXZ.c)
 */

DWORD __thiscall CFolderContentsInfo::s_SizeThreadProc(void *this, CFolderContentsInfo *a2)
{
  int v2; // ecx
  _BYTE v4[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_MulPropSheet_SizeThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  CFolderContentsInfo::SizeThreadProc(a2);
  CFolderContentsInfo::Release(a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_MulPropSheet_SizeThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  return 0;
}
