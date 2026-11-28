/*
 * XREFs of ?_UpdateCollectionPriority@CDefView@@AAEXXZ @ 0x69949090
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z @ 0x69948CFB (-_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_UpdateCollectionPriority(IUnknown **this)
{
  BOOL v2; // edi
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( this[197] )
  {
    if ( IUnknown_QueryService(
           this[19],
           &IID_IBrowserWithActivationNotification,
           &_GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 12))(*(_DWORD *)(*(_DWORD *)ppvOut + 12), ppvOut) == 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int))this[197]->__vftable[4].AddRef)(
      this[197]->__vftable[4].AddRef,
      this[197],
      v2 + 1);
  }
}
