/*
 * XREFs of ?_FreeDlgDependentInfo@CFilePropSheetPage@@AAEXXZ @ 0x69B7633A
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80631 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80DCE (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 */

void __thiscall CFilePropSheetPage::_FreeDlgDependentInfo(CFilePropSheetPage *this)
{
  int v2; // eax
  int v3; // ecx
  unsigned int v4; // [esp+0h] [ebp-8h]
  unsigned int v5; // [esp+0h] [ebp-8h]
  HICON v6; // [esp+4h] [ebp-4h]
  HICON v7; // [esp+4h] [ebp-4h]

  ReplaceDlgIcon(0, v4, v6);
  v2 = *((_DWORD *)this + 317);
  if ( v2 && !*(_DWORD *)(v2 + 640) && !*((_DWORD *)this + 319) )
    ReplaceDlgIcon(0, v5, v7);
  v3 = *((_DWORD *)this + 347);
  *((_DWORD *)this + 347) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
}
