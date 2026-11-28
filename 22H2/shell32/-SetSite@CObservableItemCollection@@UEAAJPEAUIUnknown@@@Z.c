/*
 * XREFs of ?SetSite@CObservableItemCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180403540
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1801FE318 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

HRESULT __fastcall CObservableItemCollection::SetSite(CObservableItemCollection *this, struct IUnknown *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 2, (__int64)a2);
  return IUnknown_SetSite(*((IUnknown **)this + 8), a2);
}
