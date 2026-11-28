/*
 * XREFs of ?CoAllocStringLen@@YAJPEBG_KPEAPEAG@Z @ 0x1801C3844
 * Callers:
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x1801C4E70 (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x180201DBC (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180220988 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180220BE8 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005BA34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18005BAE8 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CoAllocStringLen(IMalloc *a1, unsigned __int64 a2, unsigned __int16 **a3)
{
  unsigned __int64 v3; // rbp
  int v7; // ebx

  *a3 = 0LL;
  v3 = a2 + 1;
  if ( a2 + 1 >= a2 && is_mul_ok(v3, 2uLL) )
  {
    v7 = CTCoAllocPolicy::Alloc(a1, (v3 * (unsigned __int128)2uLL) >> 64, 2 * v3, (void **)a3);
    if ( v7 >= 0 )
      StringCchCopyNExW((char *)*a3, v3, (char *)a1, a2);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v7;
}
