/*
 * XREFs of _CItemStoreFilter_CreateInstanceEx@16 @ 0x6994766D
 * Callers:
 *     ?Init@CDefView@@QAEJPAUIShellFolder@@@Z @ 0x6994778E (-Init@CDefView@@QAEJPAUIShellFolder@@@Z.c)
 *     _IItemFilter_ResolveFilters@8 @ 0x69C00AF7 (_IItemFilter_ResolveFilters@8.c)
 * Callees:
 *     ?Initialize@CItemStoreFilter@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIObjectCollection@@@Z @ 0x69947633 (-Initialize@CItemStoreFilter@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIObjectCollection@@@Z.c)
 *     ?Release@CItemStoreFilter@@UAGKXZ @ 0x699476E0 (-Release@CItemStoreFilter@@UAGKXZ.c)
 *     ?QueryInterface@CItemStoreFilter@@UAGJABU_GUID@@PAPAX@Z @ 0x69947720 (-QueryInterface@CItemStoreFilter@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0CItemStoreFilter@@QAE@XZ @ 0x6994774E (--0CItemStoreFilter@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall CItemStoreFilter_CreateInstanceEx(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  IUnknown *v4; // esi
  HRESULT Interface; // edi
  CItemStoreFilter *v6; // eax

  v4 = 0;
  Interface = -2147024882;
  *a4 = 0;
  v6 = (CItemStoreFilter *)operator new(0x44u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v4 = (IUnknown *)CItemStoreFilter::CItemStoreFilter(v6);
  if ( v4 )
  {
    Interface = CItemStoreFilter::Initialize(v4, a1, a2);
    if ( Interface >= 0 )
      Interface = CItemStoreFilter::QueryInterface((CItemStoreFilter *)v4, a3, a4);
    CItemStoreFilter::Release((CItemStoreFilter *)v4);
  }
  return Interface;
}
