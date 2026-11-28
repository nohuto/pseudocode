/*
 * XREFs of ?SetSite@CPropertyControlBase@@UAGJPAUIUnknown@@@Z @ 0x69BE79A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 */

int __stdcall CPropertyControlBase::SetSite(CPropertyControlBase *this, IUnknown *punk)
{
  SafeRelease<ICapabilities>((int *)this + 10);
  if ( punk )
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, char *))punk->QueryInterface)(
      punk->QueryInterface,
      punk,
      &_GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
      (char *)this + 40);
  IUnknown_Set((IUnknown **)this + 1, punk);
  return 0;
}
