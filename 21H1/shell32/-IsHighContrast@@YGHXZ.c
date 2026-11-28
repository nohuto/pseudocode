/*
 * XREFs of ?IsHighContrast@@YGHXZ @ 0x699307A9
 * Callers:
 *     ?_SetViewColors@CDefView@@AAEXXZ @ 0x69930406 (-_SetViewColors@CDefView@@AAEXXZ.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SG_NXZ @ 0x6996AC01 (-s_IsAnimationEnabled@CDesktopBrowser@@SG_NXZ.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ @ 0x69C66495 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C66A22 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z.c)
 *     s_DrawGlyph @ 0x69D04475 (s_DrawGlyph.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall IsHighContrast()
{
  int v0; // esi
  int pvParam; // [esp+4h] [ebp-10h] BYREF
  int v3; // [esp+8h] [ebp-Ch]
  int v4; // [esp+Ch] [ebp-8h]

  v0 = 0;
  pvParam = 12;
  v3 = 0;
  v4 = 0;
  if ( SystemParametersInfoW(0x42u, 0xCu, &pvParam, 0) )
    return v3 & 1;
  return v0;
}
