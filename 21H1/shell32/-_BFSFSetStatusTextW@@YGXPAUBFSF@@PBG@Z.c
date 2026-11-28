/*
 * XREFs of ?_BFSFSetStatusTextW@@YGXPAUBFSF@@PBG@Z @ 0x69ABC8A1
 * Callers:
 *     ?_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ABCA40 (-_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263 (-_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall _BFSFSetStatusTextW(int a1, WCHAR *a2)
{
  WCHAR Buffer[100]; // [esp+4h] [ebp-CCh] BYREF

  if ( ((unsigned int)a2 & 0xFFFF0000) == 0 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a2, Buffer, 100);
    a2 = Buffer;
  }
  SetDlgItemTextW(*(HWND *)(a1 + 32), 14147, a2);
}
