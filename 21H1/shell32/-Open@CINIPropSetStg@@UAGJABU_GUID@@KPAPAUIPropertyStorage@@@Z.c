/*
 * XREFs of ?Open@CINIPropSetStg@@UAGJABU_GUID@@KPAPAUIPropertyStorage@@@Z @ 0x69BAB490
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CINIPropStg@@QAE@PAVCINIPropSetStg@@ABU_GUID@@K@Z @ 0x69BAA961 (--0CINIPropStg@@QAE@PAVCINIPropSetStg@@ABU_GUID@@K@Z.c)
 *     ?Initialize@CINIPropStg@@QAEJPAUICachedPrivateProfile@@PAUHKEY__@@@Z @ 0x69BAB1DB (-Initialize@CINIPropStg@@QAEJPAUICachedPrivateProfile@@PAUHKEY__@@@Z.c)
 *     ?Release@CINIPropStg@@UAGKXZ @ 0x69BAB780 (-Release@CINIPropStg@@UAGKXZ.c)
 */

HRESULT __stdcall CINIPropSetStg::Open(
        CINIPropSetStg *this,
        const struct _GUID *a2,
        unsigned int a3,
        struct IPropertyStorage **ppv)
{
  CINIPropStg *v4; // esi
  CINIPropStg *v5; // eax
  HRESULT v6; // edi

  v4 = 0;
  *ppv = 0;
  if ( !*((_DWORD *)this + 6) )
    return -2147418113;
  v5 = (CINIPropStg *)operator new(0x80u);
  if ( v5 )
    v4 = CINIPropStg::CINIPropStg(v5, (CINIPropSetStg *)((char *)this - 8), a2, a3);
  if ( !v4 )
    return -2147287032;
  v6 = CINIPropStg::Initialize(v4, *((IUnknown **)this + 6), *((HKEY *)this + 4));
  if ( v6 >= 0 )
    v6 = QISearch(v4, &stru_6981DD48, &_GUID_00000138_0000_0000_c000_000000000046, (void **)ppv);
  CINIPropStg::Release(v4);
  return v6;
}
