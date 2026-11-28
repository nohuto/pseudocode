/*
 * XREFs of ?SetSite@CObservableItemCollection@@UAGJPAUIUnknown@@@Z @ 0x69BCC010
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x69A3746C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 */

HRESULT __stdcall CObservableItemCollection::SetSite(CObservableItemCollection *this, IUnknown *punkSite)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CSafeServiceSite **)this + 2, (CSafeServiceSite *)punkSite);
  return IUnknown_SetSite(*((IUnknown **)this + 9), punkSite);
}
