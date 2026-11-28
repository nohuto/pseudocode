/*
 * XREFs of ?_CreateFactory@CPCSettingsFolder@@AAEJPAPAUISearchFolderItemFactory@@@Z @ 0x69AA93CC
 * Callers:
 *     ?ParseDisplayName@CPCSettingsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69AA8C00 (-ParseDisplayName@CPCSettingsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE.c)
 *     ?_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z @ 0x69AAAA21 (-_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x698A5C02 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UISearchFolderItemFactoryPriv@@@?$ComPtr@UISearchFolderItemFactory@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISearchFolderItemFactoryPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AA6A9B (--$As@UISearchFolderItemFactoryPriv@@@-$ComPtr@UISearchFolderItemFactory@@@WRL@Microsoft@@QBEJV-.c)
 *     ?GetScopeForSearch@@YGJPAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@@Z @ 0x69AA8470 (-GetScopeForSearch@@YGJPAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@@Z.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AAE?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x69AA98CC (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AAE-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?GetPCSettingsPathForCurrentUser@@YGJPAGI@Z @ 0x69D0196B (-GetPCSettingsPathForCurrentUser@@YGJPAGI@Z.c)
 */

HRESULT __thiscall CPCSettingsFolder::_CreateFactory(CPCSettingsFolder *this, struct ISearchFolderItemFactory **a2)
{
  HRESULT PCSettingsPathForCurrentUser; // esi
  int CachedScopeItemFlag; // esi
  struct ISearchFolderItemFactory *v4; // eax
  uintptr_t v6; // [esp-8h] [ebp-240h]
  unsigned __int16 *v7; // [esp+0h] [ebp-238h]
  const struct _GUID *v8; // [esp+0h] [ebp-238h]
  unsigned int v9; // [esp+4h] [ebp-234h]
  void **v10; // [esp+4h] [ebp-234h]
  void *v11; // [esp+10h] [ebp-228h] BYREF
  unsigned int v12; // [esp+14h] [ebp-224h] BYREF
  unsigned int v13; // [esp+18h] [ebp-220h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-21Ch] BYREF
  WCHAR v15[266]; // [esp+20h] [ebp-218h] BYREF
  int v16; // [esp+234h] [ebp-4h]

  *a2 = 0;
  PCSettingsPathForCurrentUser = GetPCSettingsPathForCurrentUser(v7, v9);
  if ( PCSettingsPathForCurrentUser >= 0 )
  {
    v12 = 0;
    v16 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v12);
    HIDWORD(v6) = &v12;
    LODWORD(v6) = &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
    PCSettingsPathForCurrentUser = SHSimpleItemFromAttributes((IBindCtx *)0x10, v15, v6, v8, v10);
    if ( PCSettingsPathForCurrentUser >= 0 )
    {
      ppv = 0;
      LOBYTE(v16) = 1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
      PCSettingsPathForCurrentUser = CoCreateInstance(
                                       &CLSID_SearchFolderItemFactory,
                                       0,
                                       3u,
                                       &_GUID_a0ffbc28_5482_4366_be27_3e81e78e06c2,
                                       &ppv);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        v13 = 0;
        LOBYTE(v16) = 2;
        CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag();
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
        PCSettingsPathForCurrentUser = GetScopeForSearch(
                                         (void *)2,
                                         v12,
                                         CachedScopeItemFlag,
                                         CachedScopeItemFlag,
                                         (void **)&v13);
        if ( PCSettingsPathForCurrentUser >= 0 )
        {
          v11 = 0;
          LOBYTE(v16) = 3;
          PCSettingsPathForCurrentUser = Microsoft::WRL::ComPtr<ISearchFolderItemFactory>::As<ISearchFolderItemFactoryPriv>(
                                           (_DWORD ***)&ppv,
                                           (int *)&v11);
          if ( PCSettingsPathForCurrentUser >= 0 )
          {
            PCSettingsPathForCurrentUser = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v11 + 16))(
                                             *(_DWORD *)(*(_DWORD *)v11 + 16),
                                             v11,
                                             v13);
            if ( PCSettingsPathForCurrentUser >= 0 )
            {
              PCSettingsPathForCurrentUser = (*(int (__thiscall **)(_DWORD, LPVOID, int, struct _tagpropertykey *))(*(_DWORD *)ppv + 28))(
                                               *(_DWORD *)(*(_DWORD *)ppv + 28),
                                               ppv,
                                               27,
                                               &c_rgPCSettingsQueryRequiredProperties);
              if ( PCSettingsPathForCurrentUser >= 0 )
              {
                v4 = (struct ISearchFolderItemFactory *)ppv;
                ppv = 0;
                *a2 = v4;
              }
            }
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v12);
  }
  return PCSettingsPathForCurrentUser;
}
