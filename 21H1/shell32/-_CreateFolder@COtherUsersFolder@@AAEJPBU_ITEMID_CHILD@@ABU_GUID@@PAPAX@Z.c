/*
 * XREFs of ?_CreateFolder@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B69DA4
 * Callers:
 *     ?BindToObject@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B684F0 (-BindToObject@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_SetFolderEnumMode@@YGJPAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z @ 0x69B4A113 (-IUnknown_SetFolderEnumMode@@YGJPAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z.c)
 *     ?_GetEnumMode@COtherUsersFolder@@AAE?AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B6A4C4 (-_GetEnumMode@COtherUsersFolder@@AAE-AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _CHomeGroupUserGroupedFolder_CreateInstance@12 @ 0x69C49876 (_CHomeGroupUserGroupedFolder_CreateInstance@12.c)
 */

int __thiscall COtherUsersFolder::_CreateFolder(
        const ITEMIDLIST **this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  COtherUsersFolder *v4; // ecx
  int v5; // edi
  enum FOLDER_ENUM_MODE EnumMode; // eax
  const struct _ITEMIDLIST_RELATIVE *v8; // [esp+0h] [ebp-20h]
  struct _ITEMIDLIST_ABSOLUTE **v9; // [esp+4h] [ebp-1Ch]
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  void *ppv; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  v5 = CHomeGroupUserGroupedFolder_CreateInstance(&ppv);
  if ( v5 >= 0 )
  {
    EnumMode = COtherUsersFolder::_GetEnumMode(v4, a2);
    IUnknown_SetFolderEnumMode((_DWORD **)ppv, EnumMode);
    v5 = SHILCombine((const ITEMIDLIST *)a2, this[17], (const struct _ITEMIDLIST_ABSOLUTE *)&pv, v8, v9);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, LPVOID))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             pv);
      if ( v5 >= 0 )
        v5 = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))ppv)(**(_DWORD **)ppv, ppv, a3, a4);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
