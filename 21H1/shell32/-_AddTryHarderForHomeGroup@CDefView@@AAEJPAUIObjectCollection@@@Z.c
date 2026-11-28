/*
 * XREFs of ?_AddTryHarderForHomeGroup@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A484C9
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48D39 (-_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ShouldAddKnownFolder@CDefView@@AAEHABU_GUID@@@Z @ 0x69A519B6 (-_ShouldAddKnownFolder@CDefView@@AAEHABU_GUID@@@Z.c)
 *     _CreateTryHarderItemFolderID@28 @ 0x69A8CF81 (_CreateTryHarderItemFolderID@28.c)
 */

int __userpurge CDefView::_AddTryHarderForHomeGroup@<eax>(
        CDefView *this@<ecx>,
        int a2@<esi>,
        struct IObjectCollection *a3)
{
  int v4; // edi
  int v5; // ecx
  LPVOID ppv; // [esp+Ch] [ebp-10h] BYREF
  void *v8; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+14h] [ebp-8h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 78)
    && CoCreateInstance(&CLSID_HomeGroup, 0, 1u, &_GUID_7a3bd1d9_35a9_4fb3_a467_f48cac35e2d0, &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           &v9,
           a2) >= 0 )
    {
      if ( v9 )
      {
        if ( CDefView::_ShouldAddKnownFolder(this, &FOLDERID_HomeGroup) )
        {
          v4 = CreateTryHarderItemFolderID(&FOLDERID_HomeGroup, 23373, 23374, 5, *((_DWORD *)this + 102), v5, &v8);
          if ( v4 >= 0 )
          {
            v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))a3->lpVtbl->AddObject)(
                   a3->lpVtbl->AddObject,
                   a3,
                   v8);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
          }
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
