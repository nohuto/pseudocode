/*
 * XREFs of ?_UpdateValueInPersistentAppInfoCache@@YAXPEBG00@Z @ 0x180017D70
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180017F3C (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall _UpdateValueInPersistentAppInfoCache(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *v4; // rcx
  __int64 v5; // rax
  unsigned __int16 v6[296]; // [rsp+30h] [rbp-268h] BYREF

  if ( (int)StringCchPrintfW(v6, 0x124uLL, L"%s.%s", a1, a2) >= 0 )
  {
    v4 = &pszStart;
    if ( a3 )
      v4 = a3;
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    SKSetValueW(20513LL, 0LL, v6, 1LL, a3, 2 * v5 + 2);
  }
}
