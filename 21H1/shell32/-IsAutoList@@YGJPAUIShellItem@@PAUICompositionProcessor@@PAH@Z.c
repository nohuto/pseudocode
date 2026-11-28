/*
 * XREFs of ?IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z @ 0x69A4113D
 * Callers:
 *     ?_CreateGroupFolderSearchItem@CDefView@@AAEJPAUIItem@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49BE0 (-_CreateGroupFolderSearchItem@CDefView@@AAEJPAUIItem@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540 (-OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 *     ?OnStateChange@CScopeDialog@@UAGJPAUIShellView@@K@Z @ 0x69A55E40 (-OnStateChange@CScopeDialog@@UAGJPAUIShellView@@K@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AAEJPAUIShellItem@@@Z @ 0x69A5647B (-_AddItemToBasket@CScopeDialog@@AAEJPAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69A57535 (-_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z @ 0x69A5876E (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z.c)
 *     ?IsSavedSearchScope@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A5EE92 (-IsSavedSearchScope@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GenerateScopeList@CSearchPageText@@AAEJPAUIShellItem@@H@Z @ 0x69BFA7D0 (-_GenerateScopeList@CSearchPageText@@AAEJPAUIShellItem@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge IsAutoList@<eax>(int a1@<ecx>, struct IShellItem *a2, struct ICompositionProcessor *a3, int *a4)
{
  HRESULT Instance; // edi
  unsigned int Data1; // eax
  const struct _GUID *v7; // [esp+0h] [ebp-20h]
  void **v8; // [esp+4h] [ebp-1Ch]
  struct _GUID v9; // [esp+Ch] [ebp-14h] BYREF

  *(_DWORD *)&v9.Data4[4] = a1;
  a2->lpVtbl = 0;
  Instance = CoCreateInstance(
               &_GUID_db6efb73_5153_43b7_8078_c6ffc4c0238c,
               0,
               1u,
               &_GUID_ea69859a_db5b_4c4a_8a8f_ae9759027534,
               (LPVOID *)&v9.Data2);
  if ( Instance >= 0 )
  {
    Instance = CreateBindCtx(0, (LPBC *)v9.Data4);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, _DWORD, const wchar_t *, _DWORD))(**(_DWORD **)v9.Data4 + 36))(
                   *(_DWORD *)(**(_DWORD **)v9.Data4 + 36),
                   *(_DWORD *)v9.Data4,
                   L"Composition Processor",
                   *(_DWORD *)&v9.Data2);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, unsigned __int8 *))(**(_DWORD **)&v9.Data4[4] + 12))(
                     *(_DWORD *)(**(_DWORD **)&v9.Data4[4] + 12),
                     *(_DWORD *)&v9.Data4[4],
                     *(_DWORD *)v9.Data4,
                     &BHID_SFObject,
                     &_GUID_000214e6_0000_0000_c000_000000000046,
                     &v9.Data4[4]);
        if ( Instance >= 0 )
        {
          if ( IUnknown_QueryObject(
                 &_GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
                 *(CDefView **)&v9.Data4[4],
                 (struct IUnknown *)&_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                 &v9,
                 v7,
                 v8) >= 0 )
          {
            Data1 = v9.Data1;
            a2->lpVtbl = (struct IShellItemVtbl *)1;
            (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)Data1 + 8))(
              *(_DWORD *)(*(_DWORD *)Data1 + 8),
              Data1);
          }
          (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&v9.Data4[4] + 8))(
            *(_DWORD *)(**(_DWORD **)&v9.Data4[4] + 8),
            *(_DWORD *)&v9.Data4[4]);
        }
      }
      (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)v9.Data4 + 8))(
        *(_DWORD *)(**(_DWORD **)v9.Data4 + 8),
        *(_DWORD *)v9.Data4);
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&v9.Data2 + 8))(
      *(_DWORD *)(**(_DWORD **)&v9.Data2 + 8),
      *(_DWORD *)&v9.Data2);
  }
  return Instance;
}
