/*
 * XREFs of _CINIPropSetStg_CreateInstanceEx@20 @ 0x69BAC1EB
 * Callers:
 *     _CINIPropSetStg_CreateInstance@12 @ 0x69BAC1E0 (_CINIPropSetStg_CreateInstance@12.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CINIPropSetStg@@QAE@XZ @ 0x69BAA92E (--0CINIPropSetStg@@QAE@XZ.c)
 *     ?Release@CINIPropSetStg@@UAGKXZ @ 0x69BAB750 (-Release@CINIPropSetStg@@UAGKXZ.c)
 */

HRESULT __stdcall CINIPropSetStg_CreateInstanceEx(int a1, IID *riid, void **ppv)
{
  CINIPropSetStg *v3; // esi
  HRESULT v4; // edi
  CINIPropSetStg *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (CINIPropSetStg *)operator new(0x24u);
  if ( v5 )
    v3 = CINIPropSetStg::CINIPropSetStg(v5);
  if ( v3 )
  {
    *((_DWORD *)v3 + 5) = 2;
    v4 = QISearch(v3, &stru_6981DD58, riid, ppv);
    CINIPropSetStg::Release(v3);
  }
  return v4;
}
