/*
 * XREFs of sub_18050C4F4 @ 0x18050C4F4
 * Callers:
 *     sub_18050BA44 @ 0x18050BA44 (sub_18050BA44.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1804FF5AC @ 0x1804FF5AC (sub_1804FF5AC.c)
 */

__int64 __fastcall sub_18050C4F4(IUnknown *punkSite)
{
  unsigned int v2; // edi
  struct IUnknownVtbl *v3; // rax

  v2 = -2147024882;
  v3 = (struct IUnknownVtbl *)sub_1800B8AC0(0x1508uLL);
  if ( v3 )
  {
    LODWORD(v3[223].Release) = -1;
    v3->QueryInterface = (HRESULT (__stdcall *)(IUnknown *, const IID *const, void **))off_1805F16A0;
    LODWORD(v3[224].QueryInterface) = 1;
    LODWORD(v3[219].AddRef) = 0;
    v3->AddRef = 0LL;
    v3[219].Release = 0LL;
    v3[220].QueryInterface = 0LL;
    HIDWORD(v3[223].AddRef) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  punkSite[696].lpVtbl = v3;
  if ( v3 )
  {
    IUnknown_SetSite((IUnknown *)v3, punkSite);
    return (unsigned int)sub_1804FF5AC(
                           (__int64)punkSite[696].lpVtbl,
                           (__int64)punkSite[681].lpVtbl,
                           (__int64)&punkSite[6]);
  }
  return v2;
}
