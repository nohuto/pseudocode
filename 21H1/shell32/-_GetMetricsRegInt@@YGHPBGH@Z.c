/*
 * XREFs of ?_GetMetricsRegInt@@YGHPBGH@Z @ 0x69AA1323
 * Callers:
 *     ?_GetLargeIconSizeCB@@YGXPAUtagSIZE@@@Z @ 0x69912AE0 (-_GetLargeIconSizeCB@@YGXPAUtagSIZE@@@Z.c)
 *     ?_GetSmallIconSizeCB@@YGXPAUtagSIZE@@@Z @ 0x69912B10 (-_GetSmallIconSizeCB@@YGXPAUtagSIZE@@@Z.c)
 * Callees:
 *     ?GetRegInt@@YGHPAUHKEY__@@PBGH@Z @ 0x69912CA3 (-GetRegInt@@YGHPAUHKEY__@@PBGH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HKEY __fastcall _GetMetricsRegInt(const WCHAR *a1, HKEY RegInt)
{
  const unsigned __int16 *v5; // [esp+0h] [ebp-10h]
  int v6; // [esp+4h] [ebp-Ch]
  HKEY phkResult; // [esp+8h] [ebp-8h] BYREF

  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop\\WindowMetrics", 0, 1u, &phkResult) )
  {
    RegInt = GetRegInt(a1, phkResult, RegInt, v5, v6);
    RegCloseKey(phkResult);
  }
  return RegInt;
}
