/*
 * XREFs of ?_BFSFSetOkText@@YGXPAUBFSF@@PBG@Z @ 0x69ABC73F
 * Callers:
 *     ?_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ABCA40 (-_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263 (-_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _ResourceCStrToStrW@8 @ 0x698BEC90 (_ResourceCStrToStrW@8.c)
 */

void __fastcall _BFSFSetOkText(int a1, const WCHAR *a2)
{
  const WCHAR *v3; // eax
  WCHAR *v4; // esi

  v3 = ResourceCStrToStrW(g_hinst, a2);
  v4 = (WCHAR *)v3;
  if ( v3 )
  {
    SetDlgItemTextW(*(HWND *)(a1 + 32), 1, v3);
    LocalFree(v4);
  }
}
