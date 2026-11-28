/*
 * XREFs of ?_UpdateLineVisibility@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AEDE09
 * Callers:
 *     ?AboutDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AE3970 (-AboutDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?LoadAboutBitmaps@@YGHPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8BB9 (-LoadAboutBitmaps@@YGHPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 *     ?_InitAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8E5E (-_InitAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     ?IsHighContrastOn@@YGHXZ @ 0x69AE3B18 (-IsHighContrastOn@@YGHXZ.c)
 */

void __fastcall _UpdateLineVisibility(HWND a1, int a2)
{
  HWND DlgItem; // eax
  BOOL v5; // [esp-4h] [ebp-Ch]

  v5 = !IsHighContrastOn() && *(_DWORD *)(a2 + 16);
  DlgItem = GetDlgItem(a1, 13095);
  ShowWindow(DlgItem, v5);
}
