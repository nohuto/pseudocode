/*
 * XREFs of _CCategoryProvider_CreateInstance@12 @ 0x69A84DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CCategoryProvider@@QAE@XZ @ 0x69A7FE6A (--0CCategoryProvider@@QAE@XZ.c)
 *     ?Release@CCategoryProvider@@UAGKXZ @ 0x69A83820 (-Release@CCategoryProvider@@UAGKXZ.c)
 */

HRESULT __stdcall CCategoryProvider_CreateInstance(int a1, IID *riid, void **ppv)
{
  CCategoryProvider *v3; // esi
  HRESULT v4; // edi
  CCategoryProvider *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (CCategoryProvider *)operator new(0x40u);
  if ( v5 )
    v3 = CCategoryProvider::CCategoryProvider(v5);
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_6981CEA8, riid, ppv);
    CCategoryProvider::Release(v3);
  }
  return v4;
}
