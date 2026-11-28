/*
 * XREFs of ?SetSite@CBandProxy@@UAGJPAUIUnknown@@@Z @ 0x698EDC80
 * Callers:
 *     ?SetSite@CBandProxy@@W3AGJPAUIUnknown@@@Z @ 0x699AD740 (-SetSite@CBandProxy@@W3AGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 */

int __stdcall CBandProxy::SetSite(CBandProxy *this, IUnknown *punk)
{
  *((_DWORD *)this + 5) = 0;
  SafeRelease<ICapabilities>((int *)this + 6);
  IUnknown_Set((IUnknown **)this + 2, punk);
  return 0;
}
