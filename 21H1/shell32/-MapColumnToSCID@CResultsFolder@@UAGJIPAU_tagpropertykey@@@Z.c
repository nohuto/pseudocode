/*
 * XREFs of ?MapColumnToSCID@CResultsFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69BB34E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MapColumnToSCIDImpl@@YGJPBUCOLUMN_INFO@@IIPAU_tagpropertykey@@@Z @ 0x6996CF46 (-MapColumnToSCIDImpl@@YGJPBUCOLUMN_INFO@@IIPAU_tagpropertykey@@@Z.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AAEJXZ @ 0x69BB43DE (-_GetDetailsFolder@CResultsFolder@@AAEJXZ.c)
 *     ?_MapColIndex@CResultsFolder@@AAEHPAI@Z @ 0x69BB45E7 (-_MapColIndex@CResultsFolder@@AAEHPAI@Z.c)
 */

int __thiscall CResultsFolder::MapColumnToSCID(
        CResultsFolder *ecx0,
        CResultsFolder *this,
        struct COLUMN_INFO *a3,
        struct _tagpropertykey *a4)
{
  struct _tagpropertykey *v4; // edi
  int result; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, struct COLUMN_INFO *, struct _tagpropertykey *); // ecx
  unsigned int v7; // [esp+0h] [ebp-8h]
  struct _tagpropertykey *v8; // [esp+4h] [ebp-4h]

  v4 = a4;
  if ( CResultsFolder::_MapColIndex(ecx0, (unsigned int *)&a3) )
    return MapColumnToSCIDImpl(3u, (int)&off_698283E8, a3, v4, v7, v8);
  result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 16));
  if ( result >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, struct COLUMN_INFO *, struct _tagpropertykey *))(**((_DWORD **)this + 17)
                                                                                              + 76);
    return v6(v6, *((_DWORD *)this + 17), a3, v4);
  }
  return result;
}
