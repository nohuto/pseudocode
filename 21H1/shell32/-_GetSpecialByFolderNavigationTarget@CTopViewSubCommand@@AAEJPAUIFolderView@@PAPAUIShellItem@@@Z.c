/*
 * XREFs of ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AAEJPAUIFolderView@@PAPAUIShellItem@@@Z @ 0x69AE3416
 * Callers:
 *     ?Invoke@CTopViewSubCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AE1F00 (-Invoke@CTopViewSubCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsFilteredSet@@YGHPAUIShellItem@@@Z @ 0x69903B94 (-IsFilteredSet@@YGHPAUIShellItem@@@Z.c)
 *     _GetRootLibraryFromItem@8 @ 0x69903BCE (_GetRootLibraryFromItem@8.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CTopViewSubCommand::_GetSpecialByFolderNavigationTarget(
        CTopViewSubCommand *this,
        IUnknown *punk,
        struct IShellItem **a3)
{
  HRESULT RootLibraryFromItem; // edi
  void *v5; // [esp+Ch] [ebp-44h] BYREF
  void *v6; // [esp+10h] [ebp-40h] BYREF
  void *ppv; // [esp+14h] [ebp-3Ch] BYREF
  IUnknown *ppunk; // [esp+18h] [ebp-38h] BYREF
  unsigned int v9[8]; // [esp+1Ch] [ebp-34h] BYREF
  unsigned int v10[4]; // [esp+3Ch] [ebp-14h] BYREF

  *a3 = 0;
  RootLibraryFromItem = SHGetItemFromObject(punk, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( RootLibraryFromItem >= 0 )
  {
    if ( IsFilteredSet(ppv) )
    {
      RootLibraryFromItem = GetRootLibraryFromItem((IUnknown *)ppv, &ppunk);
      if ( RootLibraryFromItem >= 0 )
      {
        RootLibraryFromItem = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **))ppunk->__vftable[1].QueryInterface)(
                                ppunk->__vftable[1].QueryInterface,
                                ppunk,
                                0,
                                &BHID_SFViewObject,
                                &_GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
                                &v5);
        if ( RootLibraryFromItem >= 0 )
        {
          RootLibraryFromItem = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **))ppunk->__vftable[1].QueryInterface)(
                                  ppunk->__vftable[1].QueryInterface,
                                  ppunk,
                                  0,
                                  &BHID_SFObject,
                                  &_GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
                                  &v6);
          if ( RootLibraryFromItem >= 0 )
          {
            RootLibraryFromItem = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v6 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v6 + 12),
                                    v6,
                                    v10);
            if ( RootLibraryFromItem >= 0 )
            {
              v9[0] = v10[0];
              v9[1] = v10[1];
              v9[2] = v10[2];
              v9[3] = v10[3];
              v9[4] = TOPVIEWID_ByFolder[0];
              v9[5] = TOPVIEWID_ByFolder[1];
              v9[6] = TOPVIEWID_ByFolder[2];
              v9[7] = TOPVIEWID_ByFolder[3];
              RootLibraryFromItem = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, struct IShellItem **))(*(_DWORD *)v5 + 20))(
                                      *(_DWORD *)(*(_DWORD *)v5 + 20),
                                      v5,
                                      v9,
                                      a3);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(ppunk->Release, ppunk);
      }
    }
    else
    {
      RootLibraryFromItem = -2147467259;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return RootLibraryFromItem;
}
