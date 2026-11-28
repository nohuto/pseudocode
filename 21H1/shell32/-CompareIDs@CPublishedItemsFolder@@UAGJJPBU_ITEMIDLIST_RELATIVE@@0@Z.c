/*
 * XREFs of ?CompareIDs@CPublishedItemsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B48D20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCompareResultFromInt@4 @ 0x6996B52D (_SHCompareResultFromInt@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CompareFolderness@CPublishedItemsFolder@@AAEJPAUIShellItem@@0@Z @ 0x69B4AFE8 (-_CompareFolderness@CPublishedItemsFolder@@AAEJPAUIShellItem@@0@Z.c)
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AAE?AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B4BA59 (-_GetEnumModeForItem@CPublishedItemsFolder@@AAE-AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     _ILCompareRelIDs@16 @ 0x69CB31FB (_ILCompareRelIDs@16.c)
 */

int __stdcall CPublishedItemsFolder::CompareIDs(
        CPublishedItemsFolder *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int TargetItemForIDList; // edi
  CPublishedItemsFolder *v5; // ecx
  CPublishedItemsFolder *v6; // ecx
  int v7; // eax
  enum FOLDER_ENUM_MODE EnumModeForItem; // esi
  CPublishedItemsFolder *v9; // ecx
  int v10; // eax
  struct IShellItem *v12; // [esp+14h] [ebp-10h] BYREF
  struct IShellItem *v13; // [esp+18h] [ebp-Ch] BYREF
  int v14; // [esp+1Ch] [ebp-8h] BYREF

  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          (CPublishedItemsFolder *)((char *)this - 40),
                          a3,
                          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)&v12);
  if ( TargetItemForIDList >= 0 )
  {
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            (CPublishedItemsFolder *)((char *)this - 40),
                            a4,
                            &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&v13);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = CPublishedItemsFolder::_CompareFolderness(v5, v12, v13);
      if ( !(_WORD)TargetItemForIDList )
      {
        TargetItemForIDList = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem *, SICHINTF, int *), struct IShellItem *, struct IShellItem *, int, int *))v12->lpVtbl->Compare)(
                                v12->lpVtbl->Compare,
                                v12,
                                v13,
                                a2 & 0x10000000,
                                &v14);
        if ( TargetItemForIDList >= 0 )
        {
          v7 = v14;
          if ( v14
            || (EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(v6, a4),
                v7 = CPublishedItemsFolder::_GetEnumModeForItem(v9, a3) - EnumModeForItem,
                (v14 = v7) != 0) )
          {
            v10 = SHCompareResultFromInt(v7);
          }
          else
          {
            v10 = ILCompareRelIDs(this != (CPublishedItemsFolder *)40 ? this : 0, a3, a4, a2);
          }
          TargetItemForIDList = v10;
        }
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v13->lpVtbl->Release)(
        v13->lpVtbl->Release,
        v13);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v12->lpVtbl->Release)(
      v12->lpVtbl->Release,
      v12);
  }
  return TargetItemForIDList;
}
