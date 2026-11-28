/*
 * XREFs of _PathIsShortcut@8 @ 0x69A6609A
 * Callers:
 *     _PathIsShortcutToProgram@4 @ 0x69A7D8FF (_PathIsShortcutToProgram@4.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B4759D (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QAEJXZ @ 0x69B6B780 (-InitCommonPrsht@CFilePropSheetPage@@QAEJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 * Callees:
 *     _PathIsLnk@4 @ 0x698FAF25 (_PathIsLnk@4.c)
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     ?_IsLink@@YGHPBGK@Z @ 0x69A62352 (-_IsLink@@YGHPBGK@Z.c)
 */

BOOL __fastcall PathIsShortcut(LPCWSTR pszPath, int a2)
{
  int v2; // ebx
  const WCHAR *v3; // esi
  const WCHAR *ExtensionW; // eax

  v2 = a2;
  v3 = pszPath;
  if ( a2 == -1 || (a2 & 0x10) == 0 )
  {
    if ( PathIsLnk(pszPath) )
      return 1;
    ExtensionW = PathFindExtensionW(v3);
    if ( OnExtList(L".cmd", ExtensionW) )
      return 0;
    a2 = v2;
    pszPath = v3;
  }
  return _IsLink((int)pszPath, a2);
}
