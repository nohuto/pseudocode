/*
 * XREFs of _CSidResolver_CreateInstance@12 @ 0x699635A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSidResolver@@UAGKXZ @ 0x69963600 (-Release@CSidResolver@@UAGKXZ.c)
 *     ??0CSidResolver@@QAE@XZ @ 0x69963632 (--0CSidResolver@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall CSidResolver_CreateInstance(int a1, IID *riid, void **ppv)
{
  CSidResolver *v3; // esi
  HRESULT v4; // edi
  CSidResolver *v5; // eax

  v3 = 0;
  v4 = -2147221232;
  *ppv = 0;
  if ( !a1 )
  {
    v4 = -2147024882;
    v5 = (CSidResolver *)operator new(0x30u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
      v3 = CSidResolver::CSidResolver(v5);
    if ( v3 )
    {
      v4 = QISearch(v3, &stru_6981D3E8, riid, ppv);
      CSidResolver::Release(v3);
    }
  }
  return v4;
}
