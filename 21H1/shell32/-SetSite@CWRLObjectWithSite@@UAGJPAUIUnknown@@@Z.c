/*
 * XREFs of ?SetSite@CWRLObjectWithSite@@UAGJPAUIUnknown@@@Z @ 0x69A9BA40
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x69A3746C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 */

int __stdcall CWRLObjectWithSite::SetSite(CSafeServiceSite **this, struct IUnknown *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=(this + 2, (CSafeServiceSite *)a2);
  return 0;
}
