/*
 * XREFs of ?s_InitThreadProc@CFDFolderNotifySource@@CGKPAX@Z @ 0x69B91100
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CFDFolderNotifySource@@QAEKXZ @ 0x69B8CC34 (-Release@CFDFolderNotifySource@@QAEKXZ.c)
 *     ?_InitSSO@CFDFolderNotifySource@@AAEXXZ @ 0x69B8EBD5 (-_InitSSO@CFDFolderNotifySource@@AAEXXZ.c)
 */

unsigned int __thiscall CFDFolderNotifySource::s_InitThreadProc(void *this, CFDFolderNotifySource *a2)
{
  int v2; // ecx
  _BYTE v4[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_WSDPublisher_InitThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  CFDFolderNotifySource::_InitSSO(a2);
  CFDFolderNotifySource::Release(a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_WSDPublisher_InitThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  return 0;
}
