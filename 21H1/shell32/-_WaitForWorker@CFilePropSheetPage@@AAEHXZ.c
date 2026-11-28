/*
 * XREFs of ?_WaitForWorker@CFilePropSheetPage@@AAEHXZ @ 0x69B81691
 * Callers:
 *     ?_RunWorker@CFilePropSheetPage@@AAEHP6GKPAX@Z@Z @ 0x69B80951 (-_RunWorker@CFilePropSheetPage@@AAEHP6GKPAX@Z@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CFilePropSheetPage::_WaitForWorker(CFilePropSheetPage *this)
{
  const HANDLE *v1; // edi
  DWORD v2; // esi
  _DWORD v4[7]; // [esp+Ch] [ebp-20h] BYREF

  v1 = (const HANDLE *)((char *)this + 1344);
  while ( 1 )
  {
    v2 = MsgWaitForMultipleObjects(1u, v1, 0, 0xFFFFFFFF, 0x1CFFu);
    if ( v2 != 1 )
      break;
    while ( PeekMessageW((LPMSG)v4, 0, 0, 0, 1u) )
    {
      if ( v4[1] == 18 )
      {
        PostQuitMessage(v4[2]);
        v2 = 258;
        goto LABEL_9;
      }
      TranslateMessage((const MSG *)v4);
      DispatchMessageW((const MSG *)v4);
    }
  }
LABEL_9:
  ResetEvent(*v1);
  return v2 == 0;
}
