/*
 * XREFs of ?OnDestroyFilterControl@CDefView@@UAGJI@Z @ 0x69A43050
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OnCancelAsyncFilters@CDefView@@UAGJI@Z @ 0x69A42DB0 (-OnCancelAsyncFilters@CDefView@@UAGJI@Z.c)
 */

int __stdcall CDefView::OnDestroyFilterControl(IUnknown **this, unsigned int a2)
{
  IUnknown *v2; // ecx

  CDefView::OnCancelAsyncFilters((CDefView *)this, a2);
  if ( this[122] )
  {
    IUnknown_SetSite(this[122], 0);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 122);
  }
  v2 = this[106];
  this[106] = 0;
  if ( v2 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v2->Release)(v2->Release, v2);
  return 0;
}
