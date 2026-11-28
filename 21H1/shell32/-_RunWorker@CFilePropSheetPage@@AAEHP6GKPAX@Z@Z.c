/*
 * XREFs of ?_RunWorker@CFilePropSheetPage@@AAEHP6GKPAX@Z@Z @ 0x69B80951
 * Callers:
 *     ?ApplyFileAttributesAsync@CFilePropSheetPage@@QAEXPBUATTRIBUTESTATE@@PAUHWND__@@@Z @ 0x69B6B05D (-ApplyFileAttributesAsync@CFilePropSheetPage@@QAEXPBUATTRIBUTESTATE@@PAUHWND__@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80631 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80DCE (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QAEKXZ @ 0x69B74F4D (-Release@CFilePropSheetPage@@QAEKXZ.c)
 *     ?_WaitForWorker@CFilePropSheetPage@@AAEHXZ @ 0x69B81691 (-_WaitForWorker@CFilePropSheetPage@@AAEHXZ.c)
 */

int __thiscall CFilePropSheetPage::_RunWorker(CFilePropSheetPage *this, LPTHREAD_START_ROUTINE pfnThreadProc)
{
  int v3; // esi
  HANDLE EventW; // eax

  v3 = 0;
  if ( *((_DWORD *)this + 336) || (EventW = CreateEventW(0, 1, 0, 0), (*((_DWORD *)this + 336) = EventW) != 0) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 334);
    if ( SHCreateThread(pfnThreadProc, this, 8u, 0) )
      return CFilePropSheetPage::_WaitForWorker(this);
    else
      CFilePropSheetPage::Release(this);
  }
  return v3;
}
