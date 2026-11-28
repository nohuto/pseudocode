/*
 * XREFs of ?MapColumnToSCID@CBitBucket@@UAGJIPAU_tagpropertykey@@@Z @ 0x69AF3AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MapColumnToSCIDImpl@@YGJPBUCOLUMN_INFO@@IIPAU_tagpropertykey@@@Z @ 0x6996CF46 (-MapColumnToSCIDImpl@@YGJPBUCOLUMN_INFO@@IIPAU_tagpropertykey@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F (-_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_MapColIndex@CBitBucket@@AAEHPAI@Z @ 0x69AF55F9 (-_MapColIndex@CBitBucket@@AAEHPAI@Z.c)
 */

int __thiscall CBitBucket::MapColumnToSCID(
        CBitBucket *ecx0,
        CBitBucket *this,
        struct COLUMN_INFO *a3,
        struct _tagpropertykey *a4)
{
  struct _tagpropertykey *v4; // ebx
  int v5; // edx
  int v6; // edi
  unsigned int v8; // [esp+0h] [ebp-10h]
  struct _tagpropertykey *v9; // [esp+4h] [ebp-Ch]
  void *v10; // [esp+8h] [ebp-8h] BYREF

  v4 = a4;
  if ( CBitBucket::_MapColIndex(ecx0, (unsigned int *)&a3) )
    return MapColumnToSCIDImpl(3u, (int)&off_69827970, a3, v4, v8, v9);
  v6 = CBitBucket::_FolderFromIDList((CBitBucket *)(v5 - 4), 0, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v10);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, struct COLUMN_INFO *, struct _tagpropertykey *))(*(_DWORD *)v10 + 76))(
           *(_DWORD *)(*(_DWORD *)v10 + 76),
           v10,
           a3,
           v4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v6;
}
