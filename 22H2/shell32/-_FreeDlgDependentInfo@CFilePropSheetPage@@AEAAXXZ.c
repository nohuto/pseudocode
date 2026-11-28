/*
 * XREFs of ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x180399374
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A6030 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A6A0C (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801ECE68 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 */

void __fastcall CFilePropSheetPage::_FreeDlgDependentInfo(CFilePropSheetPage *this)
{
  __int64 v2; // rax

  ReplaceDlgIcon(*((HWND *)this + 2), 13057, 0LL);
  v2 = *((_QWORD *)this + 161);
  if ( v2 && !*(_DWORD *)(v2 + 656) && !*((_DWORD *)this + 325) )
    ReplaceDlgIcon(*((HWND *)this + 2), 13108, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 181);
}
