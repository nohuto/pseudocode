/*
 * XREFs of ?SetSite@CRatingsControl@@UAGJPAUIUnknown@@@Z @ 0x69BBA300
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

int __stdcall CRatingsControl::SetSite(CRatingsControl *this, IUnknown *punk)
{
  SafeRelease<IUnknown>((ElementWrapper **)this + 5);
  SafeRelease<ICapabilities>((int *)this + 6);
  if ( punk )
  {
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, char *))punk->QueryInterface)(
      punk->QueryInterface,
      punk,
      &_GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
      (char *)this + 24);
    IUnknown_Set((IUnknown **)this + 5, punk);
  }
  return 0;
}
