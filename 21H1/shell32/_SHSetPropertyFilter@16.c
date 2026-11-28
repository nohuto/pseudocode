/*
 * XREFs of _SHSetPropertyFilter@16 @ 0x69CB5479
 * Callers:
 *     ?_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x69A4F199 (-_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MOD.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AAEJABU_GUID@@PAPAX@Z @ 0x69B438C2 (-_GetFolder@CSuggestFilterWorker@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_GetPropertyFilterFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAIPAPAUIFilterCondition@@@Z @ 0x69A4CDBF (-_GetPropertyFilterFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAIPAPAUIFilterCo.c)
 *     _ModifyOrRemoveFilterByIndex@16 @ 0x69CB516D (_ModifyOrRemoveFilterByIndex@16.c)
 *     _SHCreateFilteredIDList@20 @ 0x69CB53A5 (_SHCreateFilteredIDList@20.c)
 */

HRESULT __fastcall SHSetPropertyFilter(LPCITEMIDLIST pidl, int a2, int a3, LPCITEMIDLIST *a4)
{
  LPCITEMIDLIST *v4; // ebx
  HRESULT v7; // edi
  unsigned int *v9; // [esp+0h] [ebp-14h]
  struct IFilterCondition **v10; // [esp+4h] [ebp-10h]
  void *ppv; // [esp+Ch] [ebp-8h] BYREF
  void *v12; // [esp+10h] [ebp-4h] BYREF

  v4 = a4;
  *a4 = 0;
  if ( _GetPropertyFilterFromIDList(a2, &pidl->mkid.cb, v4, (const struct _ITEMIDLIST_ABSOLUTE *)&ppv, 0, v9, v10) >= 0 )
    return ModifyOrRemoveFilterByIndex(&pidl->mkid.cb, (unsigned int)ppv, a3, v4);
  if ( !a3 )
    return SHILClone(v4, &pidl->mkid.cb, (int)pidl);
  v7 = SHBindToObject(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v12);
    if ( v7 >= 0 )
    {
      v7 = SHCreateFilteredIDList((IShellFolder *)v12, (int)&a3, 1, (LPITEMIDLIST *)v4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
