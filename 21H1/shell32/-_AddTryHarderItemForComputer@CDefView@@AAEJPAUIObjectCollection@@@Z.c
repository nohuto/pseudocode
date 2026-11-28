/*
 * XREFs of ?_AddTryHarderItemForComputer@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48BAC
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48D39 (-_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AAEHU_GUID@@@Z @ 0x69A4A269 (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AAEHU_GUID@@@Z.c)
 *     _CreateTryHarderItemComputer@12 @ 0x69A8CE3A (_CreateTryHarderItemComputer@12.c)
 */

int __thiscall CDefView::_AddTryHarderItemForComputer(struct IShellItem **this, struct IObjectCollection *a2)
{
  int TryHarderItemComputer; // ebx
  void *v5; // [esp+14h] [ebp-8h] BYREF

  TryHarderItemComputer = 0;
  if ( !CDefView::_CurrentAutolistHasSameDisplayNameAsKnownFolder((CDefView *)this, FOLDERID_ComputerFolder) )
  {
    TryHarderItemComputer = CreateTryHarderItemComputer(this[103], (int)&v5);
    if ( TryHarderItemComputer >= 0 )
    {
      TryHarderItemComputer = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))a2->lpVtbl->AddObject)(
                                a2->lpVtbl->AddObject,
                                a2,
                                v5);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return TryHarderItemComputer;
}
