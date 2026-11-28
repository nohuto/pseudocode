/*
 * XREFs of ?SHGetFilterFromIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z @ 0x6992B790
 * Callers:
 *     _IsFilteredByProperty@12 @ 0x6992B75A (_IsFilteredByProperty@12.c)
 *     ?GetFilterProperty@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z @ 0x69A3EC1C (-GetFilterProperty@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@ABU_tagpropertykey@@PAPAUIFilte.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z @ 0x6992B7EE (-FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z.c)
 *     ?FindFilterIndex@@YGJPAPAUIFilterCondition@@IABU_tagpropertykey@@PAI@Z @ 0x6992B801 (-FindFilterIndex@@YGJPAPAUIFilterCondition@@IABU_tagpropertykey@@PAI@Z.c)
 *     ?SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z @ 0x6992B857 (-SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z.c)
 */

int __userpurge SHGetFilterFromIDList@<eax>(
        struct IFilterCondition **a1@<edx>,
        const struct _tagpropertykey *a2@<edi>,
        const struct _ITEMID_CHILD *a3,
        const struct _tagpropertykey *a4,
        struct IFilterCondition **a5)
{
  unsigned int v6; // edi
  int v8; // esi
  struct IFilterCondition **v10; // [esp-4h] [ebp-18h]
  struct IFilterCondition ***v11; // [esp+0h] [ebp-14h]
  unsigned int *v12; // [esp+0h] [ebp-14h]
  unsigned int v13; // [esp+0h] [ebp-14h]
  unsigned int *v14; // [esp+4h] [ebp-10h]
  unsigned int v15[2]; // [esp+8h] [ebp-Ch] BYREF
  int v16; // [esp+10h] [ebp-4h] BYREF

  *(_DWORD *)a3 = 0;
  if ( SHGetFiltersFromIDList((const struct _ITEMID_CHILD *)&v16, v11, v14) >= 0 )
  {
    v6 = v15[1];
    if ( FindFilterIndex(a1, (unsigned int)v15, a2, v12) >= 0 )
    {
      v8 = *(_DWORD *)(v6 + 4 * v15[0]);
      *(_DWORD *)a3 = v8;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
    }
    FreeFilterArray(v10, v13);
  }
  return *(_DWORD *)a3 != 0 ? 0 : -2147467259;
}
