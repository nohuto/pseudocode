/*
 * XREFs of ?_AddTryHarderForAllLibraries@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48244
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48D39 (-_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ShouldAddKnownFolder@CDefView@@AAEHABU_GUID@@@Z @ 0x69A519B6 (-_ShouldAddKnownFolder@CDefView@@AAEHABU_GUID@@@Z.c)
 *     _CreateTryHarderItemFolderID@28 @ 0x69A8CF81 (_CreateTryHarderItemFolderID@28.c)
 */

int __thiscall CDefView::_AddTryHarderForAllLibraries(CDefView *this, struct IObjectCollection *a2)
{
  int v3; // edi
  int v4; // ecx
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  if ( CDefView::_ShouldAddKnownFolder(this, &FOLDERID_UsersLibraries) )
  {
    v3 = CreateTryHarderItemFolderID(&FOLDERID_UsersLibraries, 23349, 23350, 1, *((_DWORD *)this + 102), v4, &v6);
    if ( v3 >= 0 )
    {
      v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))a2->lpVtbl->AddObject)(
             a2->lpVtbl->AddObject,
             a2,
             v6);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v3;
}
