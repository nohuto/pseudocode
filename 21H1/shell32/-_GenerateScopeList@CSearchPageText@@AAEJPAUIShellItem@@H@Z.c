/*
 * XREFs of ?_GenerateScopeList@CSearchPageText@@AAEJPAUIShellItem@@H@Z @ 0x69BFA7D0
 * Callers:
 *     ?LayoutInitialized@CSearchPageText@@UAGJXZ @ 0x69BFA440 (-LayoutInitialized@CSearchPageText@@UAGJXZ.c)
 *     ?_CheckSingleSubQuery@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@H@Z @ 0x69BFA5BC (-_CheckSingleSubQuery@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z @ 0x69A4113D (-IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z.c)
 *     ?_CheckSingleSubQuery@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@H@Z @ 0x69BFA5BC (-_CheckSingleSubQuery@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@H@Z.c)
 */

HRESULT __thiscall CSearchPageText::_GenerateScopeList(CSearchPageText *this, struct IShellItem *a2, int a3)
{
  HRESULT v3; // edi
  int v4; // eax
  IShellItem *v5; // edi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // eax
  struct ICompositionProcessor *v9; // [esp+0h] [ebp-24h]
  int *v10; // [esp+4h] [ebp-20h]
  void *v12; // [esp+Ch] [ebp-18h] BYREF
  struct IShellItem v13; // [esp+10h] [ebp-14h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-10h] BYREF
  struct IShellItemArray *v15; // [esp+18h] [ebp-Ch] BYREF
  void *v16; // [esp+1Ch] [ebp-8h] BYREF

  v16 = a2;
  v3 = IsAutoList((int)a2, &v13, v9, v10);
  if ( v3 >= 0 && v13.lpVtbl )
  {
    if ( a3
      && CoCreateInstance(&CLSID_KnownAutoListManager, 0, 1u, &_GUID_a768a74d_ae70_45d6_9997_ea0c0bd5513e, &ppv) >= 0 )
    {
      v12 = *(void **)(*(_DWORD *)ppv + 12);
      v4 = ((int (__thiscall *)(void *, LPVOID, int, int, int, int, _DWORD, GUID *, struct IShellItemArray **))v12)(
             v12,
             ppv,
             AUTOLISTID_Index[0],
             AUTOLISTID_Index[1],
             AUTOLISTID_Index[2],
             AUTOLISTID_Index[3],
             0,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v15);
      v5 = (IShellItem *)v16;
      if ( v4 >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, struct IShellItemArray *, int, void **))(*(_DWORD *)v16 + 28))(
               *(_DWORD *)(*(_DWORD *)v16 + 28),
               v16,
               v15,
               0x10000000,
               &v16) == 1 )
        {
          if ( STORAGE_SHCreateShellItemArrayFromShellItem(v5, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v12) >= 0 )
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        }
        else
        {
          v6 = StrToID(L"Currently");
          Descendent = DirectUI::Element::FindDescendent(this, v6);
          DirectUI::Element::SetLayoutPos(Descendent, -3);
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v15->lpVtbl->Release)(
          v15->lpVtbl->Release,
          v15);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    else
    {
      v5 = (IShellItem *)v16;
    }
    v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), IShellItem *, _DWORD, const GUID *, GUID *, struct IShellItem *))v5->lpVtbl->BindToHandler)(
           v5->lpVtbl->BindToHandler,
           v5,
           0,
           &BHID_SFViewObject,
           &_GUID_dc0ac42a_141e_4876_9c43_824829440de0,
           &v13);
    if ( v3 >= 0 )
    {
      v3 = (*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, int, _DWORD, LPVOID *, struct IShellItemArray **))v13.lpVtbl->QueryInterface
            + 3))(
             *((_DWORD *)v13.lpVtbl->QueryInterface + 3),
             v13.lpVtbl,
             2,
             0,
             &ppv,
             &v15);
      if ( v3 >= 0 )
      {
        v3 = CSearchPageText::_CheckSingleSubQuery(this, (struct IScope *)ppv, v15, 0);
        SafeRelease<IBrowserProgressSessionProvider>((int *)&ppv);
        SafeRelease<IFolderFilter>((int *)&v15);
      }
      (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v13.lpVtbl->QueryInterface + 2))(
        *((_DWORD *)v13.lpVtbl->QueryInterface + 2),
        v13.lpVtbl);
    }
  }
  return v3;
}
