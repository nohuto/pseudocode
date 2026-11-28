/*
 * XREFs of _CLocalCopyHelper_CreateInstance@12 @ 0x69B34C40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CLocalCopyHelper@@QAE@XZ @ 0x69B32B7B (--0CLocalCopyHelper@@QAE@XZ.c)
 *     ?Release@CLocalCopyHelper@@UAGKXZ @ 0x69B34080 (-Release@CLocalCopyHelper@@UAGKXZ.c)
 */

HRESULT __stdcall CLocalCopyHelper_CreateInstance(int a1, IID *riid, void **ppv)
{
  CLocalCopyHelper *v3; // esi
  HRESULT v4; // edi
  CLocalCopyHelper *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (CLocalCopyHelper *)operator new(0x250u);
  if ( v5 )
    v3 = CLocalCopyHelper::CLocalCopyHelper(v5);
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_6981D730, riid, ppv);
    CLocalCopyHelper::Release(v3);
  }
  return v4;
}
