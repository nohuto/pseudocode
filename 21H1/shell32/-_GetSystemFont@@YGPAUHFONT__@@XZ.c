/*
 * XREFs of ?_GetSystemFont@@YGPAUHFONT__@@XZ @ 0x69BE90EE
 * Callers:
 *     ?GetEditFont@@YGXPAUHWND__@@PAUHFONT__@@PAPAU2@2@Z @ 0x69BE8F9A (-GetEditFont@@YGXPAUHWND__@@PAUHFONT__@@PAPAU2@2@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HFONT __stdcall _GetSystemFont()
{
  int v0; // esi
  size_t v2; // [esp-4h] [ebp-68h]
  LOGFONTW pvParam; // [esp+4h] [ebp-60h] BYREF

  LODWORD(v2) = 92;
  v0 = 0;
  memset(&pvParam, 0, v2);
  if ( SystemParametersInfoW(0x1Fu, 0x5Cu, &pvParam, 0) )
    return CreateFontIndirectW(&pvParam);
  return (HFONT)v0;
}
