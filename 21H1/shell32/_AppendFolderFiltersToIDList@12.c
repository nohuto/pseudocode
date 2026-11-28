/*
 * XREFs of _AppendFolderFiltersToIDList@12 @ 0x69CB8F52
 * Callers:
 *     _CreateSearchOnAnyFolder@40 @ 0x69CB8FE4 (_CreateSearchOnAnyFolder@40.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z @ 0x6992B7EE (-FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z.c)
 *     ?SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z @ 0x6992B857 (-SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _SHCreateFilteredIDList@20 @ 0x69CB53A5 (_SHCreateFilteredIDList@20.c)
 */

HRESULT __userpurge AppendFolderFiltersToIDList@<eax>(
        LPCITEMIDLIST pidl@<ecx>,
        LPCITEMIDLIST a2@<edx>,
        unsigned int a3@<ebx>,
        LPITEMIDLIST *a4)
{
  LPITEMIDLIST ID; // eax
  HRESULT v6; // edi
  struct IFilterCondition ***v8; // [esp+0h] [ebp-14h]
  unsigned int *v9; // [esp+4h] [ebp-10h]
  int v10; // [esp+8h] [ebp-Ch] BYREF
  void *ppv; // [esp+Ch] [ebp-8h] BYREF
  int v12; // [esp+10h] [ebp-4h] BYREF

  *a4 = 0;
  ID = ILFindLastID(pidl);
  v6 = SHGetFiltersFromIDList((void ***)&v10, (int)ID, a3, (const struct _ITEMID_CHILD *)&v12, v8, v9);
  if ( v6 >= 0 )
  {
    if ( v12 )
    {
      v6 = SHBindToObject(0, a2, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
      if ( v6 >= 0 )
      {
        v6 = SHCreateFilteredIDList((IShellFolder *)ppv, v10, v12, a4);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    else
    {
      v6 = SHILClone(a4, &a2->mkid.cb, (int)a2);
    }
    FreeFilterArray((int *)v10, v12);
  }
  return v6;
}
