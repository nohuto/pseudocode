/*
 * XREFs of ?_CheckSingleSubQuery@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@H@Z @ 0x69BFA5BC
 * Callers:
 *     ?_GenerateScopeList@CSearchPageText@@AAEJPAUIShellItem@@H@Z @ 0x69BFA7D0 (-_GenerateScopeList@CSearchPageText@@AAEJPAUIShellItem@@H@Z.c)
 *     ?_SetScopeAndSubQueries@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@@Z @ 0x69BFA996 (-_SetScopeAndSubQueries@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckSubQueryStack@CSearchPageText@@AAEJPAUIShellItem@@@Z @ 0x69BFA701 (-_CheckSubQueryStack@CSearchPageText@@AAEJPAUIShellItem@@@Z.c)
 *     ?_GenerateScopeList@CSearchPageText@@AAEJPAUIShellItem@@H@Z @ 0x69BFA7D0 (-_GenerateScopeList@CSearchPageText@@AAEJPAUIShellItem@@H@Z.c)
 */

BOOL __thiscall CSearchPageText::_CheckSingleSubQuery(
        CSearchPageText *this,
        struct IScope *a2,
        struct IShellItemArray *a3,
        int a4)
{
  int ScopeList; // ebx
  struct IShellItemArray *v5; // edi
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // edi
  unsigned int v11; // [esp+14h] [ebp-10h]
  struct IShellItem *v12; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v13; // [esp+1Ch] [ebp-8h] BYREF

  ScopeList = 0;
  v5 = a3;
  v13 = a3 != 0;
  v6 = v13;
  v11 = v13;
  if ( a2 )
  {
    v11 = a3 != 0;
    if ( a3 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, struct IScope *, _DWORD, GUID *, struct IShellItem **))(*(_DWORD *)a2 + 32))(
             *(_DWORD *)(*(_DWORD *)a2 + 32),
             a2,
             0,
             &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &v12);
      v8 = v13;
      ScopeList = v7;
      v6 = v13;
      v11 = v13;
      if ( ScopeList >= 0 )
      {
        ScopeList = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, unsigned int *))v12->lpVtbl->BindToHandler)(
                      v12->lpVtbl->BindToHandler,
                      v12,
                      &v13);
        v11 = v8;
        if ( ScopeList >= 0 )
          v11 = v13 == 0;
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v12->lpVtbl->Release)(
          v12->lpVtbl->Release,
          v12);
        v6 = v11;
      }
      v5 = a3;
    }
  }
  if ( v6 )
  {
    ScopeList = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))v5->lpVtbl->GetCount)(
                  v5->lpVtbl->GetCount,
                  v5,
                  &v13);
    if ( ScopeList < 0 )
      return ScopeList;
    if ( v13 == 1 )
    {
      ScopeList = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, _DWORD, struct IShellItem **))v5->lpVtbl->GetItemAt)(
                    v5->lpVtbl->GetItemAt,
                    v5,
                    0,
                    &v12);
      if ( ScopeList < 0 )
        return ScopeList;
      ScopeList = CSearchPageText::_CheckSubQueryStack(this, v12);
      if ( ScopeList >= 0 )
        ScopeList = CSearchPageText::_GenerateScopeList(this, v12, a4);
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v12->lpVtbl->Release)(
        v12->lpVtbl->Release,
        v12);
      v6 = v11;
    }
    else
    {
      v6 = 0;
    }
  }
  if ( ScopeList >= 0 )
    return v6 == 0;
  return ScopeList;
}
