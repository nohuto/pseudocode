/*
 * XREFs of ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180126100
 * Callers:
 *     ??$?RU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@path_scheme_hash_t@@QEBA_KAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@Z @ 0x1801249B0 (--$-RU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$CBV12@@std@@@pa.c)
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@case_insensitive_hash_t@details@PublisherProtection@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180124A60 (--$-RV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@case_insensitive_hash_t@deta.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::hash<std::wstring>::operator()(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r9
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v6; // rax

  v2 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v3 = 0LL;
  v4 = 0xCBF29CE484222325uLL;
  v5 = 2 * v2;
  if ( v5 )
  {
    do
    {
      v6 = *((unsigned __int8 *)a2 + v3++);
      v4 = 0x100000001B3LL * (v6 ^ v4);
    }
    while ( v3 < v5 );
  }
  return v4;
}
