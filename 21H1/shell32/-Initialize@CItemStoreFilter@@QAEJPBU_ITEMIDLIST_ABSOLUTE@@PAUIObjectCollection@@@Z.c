/*
 * XREFs of ?Initialize@CItemStoreFilter@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIObjectCollection@@@Z @ 0x69947633
 * Callers:
 *     _CItemStoreFilter_CreateInstanceEx@16 @ 0x6994766D (_CItemStoreFilter_CreateInstanceEx@16.c)
 * Callees:
 *     ?SetIDList@CItemStoreFilter@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699475A0 (-SetIDList@CItemStoreFilter@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __thiscall CItemStoreFilter::Initialize(
        LPUNKNOWN punkOuter,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *punk)
{
  HRESULT FreeThreadedMarshaler; // edi

  FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[3]);
  if ( FreeThreadedMarshaler >= 0 )
  {
    if ( a2 )
      return CItemStoreFilter::SetIDList((IUnknown **)&punkOuter[1], (const ITEMIDLIST *)a2);
    else
      IUnknown_Set((IUnknown **)&punkOuter[5], punk);
  }
  return FreeThreadedMarshaler;
}
