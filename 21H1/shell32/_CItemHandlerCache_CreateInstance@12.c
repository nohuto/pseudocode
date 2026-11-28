/*
 * XREFs of _CItemHandlerCache_CreateInstance@12 @ 0x69BB10D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CItemHandlerCache@@QAE@XZ @ 0x69BAFB77 (--0CItemHandlerCache@@QAE@XZ.c)
 */

HRESULT __stdcall CItemHandlerCache_CreateInstance(int a1, IID *riid, void **ppv)
{
  CItemHandlerCache *v3; // esi
  CItemHandlerCache *v4; // eax
  CItemHandlerCache *v5; // eax

  v3 = 0;
  *ppv = 0;
  v4 = g_pItemHandlerCache;
  if ( g_pItemHandlerCache )
    return QISearch(v4, &`CItemHandlerCache::QueryInterface'::`2'::qit, riid, ppv);
  AcquireSRWLockExclusive(&g_srwItemHandlerCacheLock);
  if ( !g_pItemHandlerCache )
  {
    v5 = (CItemHandlerCache *)operator new(0x30u);
    if ( v5 )
      v3 = CItemHandlerCache::CItemHandlerCache(v5);
    g_pItemHandlerCache = v3;
  }
  ReleaseSRWLockExclusive(&g_srwItemHandlerCacheLock);
  v4 = g_pItemHandlerCache;
  if ( g_pItemHandlerCache )
    return QISearch(v4, &`CItemHandlerCache::QueryInterface'::`2'::qit, riid, ppv);
  else
    return -2147024882;
}
