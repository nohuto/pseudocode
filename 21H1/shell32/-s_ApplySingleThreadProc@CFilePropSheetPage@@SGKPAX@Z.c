/*
 * XREFs of ?s_ApplySingleThreadProc@CFilePropSheetPage@@SGKPAX@Z @ 0x69B81830
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CFilePropSheetPage@@QAEKXZ @ 0x69B74F4D (-Release@CFilePropSheetPage@@QAEKXZ.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AAEHXZ @ 0x69B76107 (-_ApplySingleThreadProc@CFilePropSheetPage@@AAEHXZ.c)
 */

unsigned int __thiscall CFilePropSheetPage::s_ApplySingleThreadProc(void *this, CFilePropSheetPage *a2)
{
  int v2; // ecx
  _BYTE v4[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_MulPropSheet_ApplySingleThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  CFilePropSheetPage::_ApplySingleThreadProc(a2);
  CFilePropSheetPage::Release(a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_MulPropSheet_ApplySingleThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  return 0;
}
