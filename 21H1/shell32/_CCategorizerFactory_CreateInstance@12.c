/*
 * XREFs of _CCategorizerFactory_CreateInstance@12 @ 0x69A84D90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CCategorizerFactory@@UAGKXZ @ 0x69A83780 (-Release@CCategorizerFactory@@UAGKXZ.c)
 */

HRESULT __stdcall CCategorizerFactory_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  _DWORD *v4; // eax
  void *v5; // esi

  *ppv = 0;
  v3 = -2147024882;
  v4 = operator new(8u);
  v5 = v4;
  if ( v4 )
  {
    *v4 = &CCategorizerFactory::`vftable';
    v4[1] = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = QISearch(v5, &`CCategorizerFactory::QueryInterface'::`2'::qit, riid, ppv);
    CCategorizerFactory::Release((CCategorizerFactory *)v5);
  }
  return v3;
}
