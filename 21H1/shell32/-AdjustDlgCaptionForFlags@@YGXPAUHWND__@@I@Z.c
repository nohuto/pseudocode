/*
 * XREFs of ?AdjustDlgCaptionForFlags@@YGXPAUHWND__@@I@Z @ 0x69ABBF01
 * Callers:
 *     ?_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z @ 0x69ABCC15 (-_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z.c)
 *     ?_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDA58 (-_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall AdjustDlgCaptionForFlags(HWND a1, __int16 a2)
{
  WCHAR Buffer[80]; // [esp+4h] [ebp-A4h] BYREF

  if ( (a2 & 0x1000) != 0 )
  {
    LoadStringW(g_hinst, 0x2410u, Buffer, 80);
  }
  else if ( (a2 & 0x2000) != 0 )
  {
    LoadStringW(g_hinst, 0x2411u, Buffer, 80);
  }
  else
  {
    if ( (a2 & 0x4000) == 0 )
      return;
    LoadStringW(g_hinst, 0x2412u, Buffer, 80);
  }
  SetWindowTextW(a1, Buffer);
}
