/*
 * XREFs of ?SetSite@CBarrierPage@@UAGJPAUIUnknown@@@Z @ 0x69BFB150
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToBrowser@CBarrierPage@@AAEJXZ @ 0x69BFB254 (-_ConnectToBrowser@CBarrierPage@@AAEJXZ.c)
 */

int __stdcall CBarrierPage::SetSite(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 1, punk);
  return CBarrierPage::_ConnectToBrowser((CBarrierPage *)(this - 34));
}
