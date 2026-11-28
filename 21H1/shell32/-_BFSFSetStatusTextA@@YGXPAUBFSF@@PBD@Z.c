/*
 * XREFs of ?_BFSFSetStatusTextA@@YGXPAUBFSF@@PBD@Z @ 0x69ABC84F
 * Callers:
 *     ?_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ABCA40 (-_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263 (-_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall _BFSFSetStatusTextA(int a1, CHAR *a2)
{
  CHAR Buffer[100]; // [esp+4h] [ebp-68h] BYREF

  if ( ((unsigned int)a2 & 0xFFFF0000) == 0 )
  {
    LoadStringA(g_hinst, (unsigned __int16)a2, Buffer, 100);
    a2 = Buffer;
  }
  SetDlgItemTextA(*(HWND *)(a1 + 32), 14147, a2);
}
