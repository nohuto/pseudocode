/*
 * XREFs of _GetShellClassInfo@16 @ 0x69A64D8F
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@PBGI@Z @ 0x69A2BCD5 (-_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@P.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IAEXXZ @ 0x69AAD306 (-_UpdateCommentFromDesktopINI@CMountPoint@@IAEXXZ.c)
 *     ?_UpdateLabelFromDesktopINI@CMtPtRemote@@AAEXXZ @ 0x69C52D83 (-_UpdateLabelFromDesktopINI@CMtPtRemote@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall GetShellClassInfo(int a1, int a2, _WORD *a3, int a4)
{
  size_t v6; // [esp-Ch] [ebp-224h]
  const WCHAR *v7; // [esp+0h] [ebp-218h]
  WCHAR pszPathOut[260]; // [esp+Ch] [ebp-20Ch] BYREF

  HIDWORD(v6) = a1;
  *a3 = 0;
  LODWORD(v6) = 260;
  return PathCchCombine(pszPathOut, v6, L"Desktop.ini", v7) >= 0
      && SHGetIniStringW(L".ShellClassInfo", a2, a3, 260, pszPathOut) != 0;
}
