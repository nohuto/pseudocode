/*
 * XREFs of ?SetAutomationObject@CDefView@@UAGJPAUIDispatch@@@Z @ 0x6996B730
 * Callers:
 *     ?GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69928150 (-GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CDefView::SetAutomationObject(CDefView *this, IUnknown *punk)
{
  IUnknown_SetOwner(*((_DWORD *)this + 145), 0);
  IUnknown_SetSite(*((IUnknown **)this + 145), 0);
  IUnknown_Set((IUnknown **)this + 145, punk);
  IUnknown_SetOwner(*((_DWORD *)this + 145), (char *)this - 12);
  IUnknown_SetSite(*((IUnknown **)this + 145), *((IUnknown **)this + 16));
  return 0;
}
