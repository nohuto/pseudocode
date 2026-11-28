/*
 * XREFs of ?OnInvokeTryHarder@CDefView@@UAGJPAUITryHarderItem@@@Z @ 0x69A435A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CancelTryHarderInvoke@CDefView@@AAEXXZ @ 0x698FFCCF (-_CancelTryHarderInvoke@CDefView@@AAEXXZ.c)
 *     ?_FireTryHarderScopeSQM@CDefView@@AAEXPAUITryHarderItem@@@Z @ 0x69A4BC32 (-_FireTryHarderScopeSQM@CDefView@@AAEXPAUITryHarderItem@@@Z.c)
 */

int __stdcall CDefView::OnInvokeTryHarder(IUnknown **this, IUnknown *punk)
{
  int v2; // esi

  CDefView::_CancelTryHarderInvoke((CDefView *)(this - 44));
  IUnknown_Set(this + 113, punk);
  v2 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD))punk->__vftable[2].Release)(
         punk->__vftable[2].Release,
         punk,
         *(this - 24));
  CDefView::_FireTryHarderScopeSQM((CDefView *)(this - 44), (struct ITryHarderItem *)punk);
  return v2;
}
