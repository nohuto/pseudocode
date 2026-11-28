/*
 * XREFs of ?_UpdateValueInPersistentAppInfoCache@@YGXPBG00@Z @ 0x69A713B2
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IAEXXZ @ 0x69A6F9B2 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IAEXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge _UpdateValueInPersistentAppInfoCache(
        int a1@<edx>,
        int a2@<ecx>,
        va_list a3@<edi>,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  const WCHAR *v6; // ecx
  const WCHAR *v7; // edx
  unsigned __int16 v9[292]; // [esp+4h] [ebp-24Ch] BYREF

  if ( StringCchPrintfW(a3, v9, 292, L"%s.%s", a2, a1) >= 0 )
  {
    v6 = a4;
    if ( !a4 )
      v6 = &pszSubIdList;
    v7 = v6 + 1;
    while ( *v6++ )
      ;
    SKSetValueW(20513, 0, v9, 1, a4, 2 * (v6 - v7) + 2);
  }
}
