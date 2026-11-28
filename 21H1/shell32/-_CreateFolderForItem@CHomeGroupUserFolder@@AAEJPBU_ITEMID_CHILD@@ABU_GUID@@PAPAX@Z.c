/*
 * XREFs of ?_CreateFolderForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C62F74
 * Callers:
 *     ?BindToObject@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C61A60 (-BindToObject@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CPublishedItemsFolder_CreateInstance@12 @ 0x69B4D440 (_CPublishedItemsFolder_CreateInstance@12.c)
 */

int __thiscall CHomeGroupUserFolder::_CreateFolderForItem(
        const ITEMIDLIST **this,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // edi
  const struct _ITEMIDLIST_RELATIVE *v7; // [esp+0h] [ebp-20h]
  struct _ITEMIDLIST_ABSOLUTE **v8; // [esp+4h] [ebp-1Ch]
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  void *v10; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  v5 = CPublishedItemsFolder_CreateInstance(0, (unsigned int)&_GUID_000214ea_0000_0000_c000_000000000046, &v10);
  if ( v5 >= 0 )
  {
    v5 = SHILCombine(a2, this[12], (const struct _ITEMIDLIST_ABSOLUTE *)&pv, v7, v8);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, LPVOID))(*(_DWORD *)v10 + 16))(
             *(_DWORD *)(*(_DWORD *)v10 + 16),
             v10,
             pv);
      if ( v5 >= 0 )
        v5 = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v10)(**(_DWORD **)v10, v10, a3, a4);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v5;
}
