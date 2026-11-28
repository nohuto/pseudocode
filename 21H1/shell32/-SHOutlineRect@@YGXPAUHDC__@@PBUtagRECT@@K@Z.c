/*
 * XREFs of ?SHOutlineRect@@YGXPAUHDC__@@PBUtagRECT@@K@Z @ 0x69CDB859
 * Callers:
 *     ?_DoNCPaint@CMenuDeskBar@@IAEXPAUHWND__@@PAUHDC__@@@Z @ 0x69CD1E37 (-_DoNCPaint@CMenuDeskBar@@IAEXPAUHWND__@@PAUHDC__@@@Z.c)
 *     ?_DrawChevron@CMenuToolbarBase@@IAEXPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69CDF6CF (-_DrawChevron@CMenuToolbarBase@@IAEXPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z @ 0x69CE1730 (-v_OnCustomDraw@CMenuToolbarBase@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge SHOutlineRect(LONG *a1@<edx>, HDC a2@<ecx>, COLORREF color, const struct tagRECT *a4, unsigned int a5)
{
  COLORREF v7; // edi
  LONG v8; // ecx
  LONG v9; // edx
  LONG v10; // ecx
  LONG v11; // ecx
  RECT rect; // [esp+Ch] [ebp-18h] BYREF

  v7 = SetBkColor(a2, color);
  v8 = a1[2];
  rect.left = *a1;
  v9 = a1[1];
  rect.right = v8;
  rect.top = v9;
  rect.bottom = v9 + 1;
  ExtTextOutW(a2, 0, 0, 2u, &rect, 0, 0, 0);
  v10 = *a1;
  rect.top = a1[1];
  rect.left = v10;
  rect.right = v10 + 1;
  rect.bottom = a1[3];
  ExtTextOutW(a2, 0, 0, 2u, &rect, 0, 0, 0);
  rect.right = a1[2];
  rect.left = rect.right - 1;
  rect.top = a1[1];
  rect.bottom = a1[3];
  ExtTextOutW(a2, 0, 0, 2u, &rect, 0, 0, 0);
  v11 = a1[3];
  rect.left = *a1;
  rect.bottom = v11;
  rect.top = v11 - 1;
  rect.right = a1[2];
  ExtTextOutW(a2, 0, 0, 2u, &rect, 0, 0, 0);
  SetBkColor(a2, v7);
}
