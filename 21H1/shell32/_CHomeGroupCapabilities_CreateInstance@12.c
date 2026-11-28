/*
 * XREFs of _CHomeGroupCapabilities_CreateInstance@12 @ 0x69B4D3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CHomeGroupCapabilities@@UAGKXZ @ 0x69B4A8A0 (-Release@CHomeGroupCapabilities@@UAGKXZ.c)
 */

HRESULT __stdcall CHomeGroupCapabilities_CreateInstance(int a1, IID *riid, void **ppv)
{
  _DWORD *v3; // eax
  void *v4; // esi
  HRESULT v5; // edi

  *ppv = 0;
  v3 = operator new(0x14u);
  v4 = v3;
  if ( v3 )
  {
    v3[4] = 0;
    *v3 = &CHomeGroupCapabilities::`vftable'{for `ICapabilities'};
    v3[1] = &CHomeGroupCapabilities::`vftable'{for `IPersistStream'};
    v3[2] = &CHomeGroupCapabilities::`vftable'{for `IInitializeCapabilities'};
    v3[3] = 1;
  }
  else
  {
    v4 = 0;
  }
  if ( !v4 )
    return -2147024882;
  v5 = QISearch(v4, &`CHomeGroupCapabilities::QueryInterface'::`2'::qit, riid, ppv);
  CHomeGroupCapabilities::Release((CHomeGroupCapabilities *)v4);
  return v5;
}
