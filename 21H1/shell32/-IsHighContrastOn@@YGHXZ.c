/*
 * XREFs of ?IsHighContrastOn@@YGHXZ @ 0x69AE3B18
 * Callers:
 *     ?PaintAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8C4F (-PaintAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AEDE09 (-_UpdateLineVisibility@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall IsHighContrastOn()
{
  int v0; // esi
  int pvParam; // [esp+4h] [ebp-10h] BYREF
  int v3; // [esp+8h] [ebp-Ch]
  int v4; // [esp+Ch] [ebp-8h]

  v0 = 0;
  pvParam = 12;
  v3 = 0;
  v4 = 0;
  if ( SystemParametersInfoW(0x42u, 0, &pvParam, 0) )
    return v3 & 1;
  return v0;
}
