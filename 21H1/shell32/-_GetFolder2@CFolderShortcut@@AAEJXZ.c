/*
 * XREFs of ?_GetFolder2@CFolderShortcut@@AAEJXZ @ 0x69BB9555
 * Callers:
 *     ?EnumSearches@CFolderShortcut@@UAGJPAPAUIEnumExtraSearch@@@Z @ 0x69BB7450 (-EnumSearches@CFolderShortcut@@UAGJPAPAUIEnumExtraSearch@@@Z.c)
 *     ?GetDefaultColumn@CFolderShortcut@@UAGJKPAK0@Z @ 0x69BB77F0 (-GetDefaultColumn@CFolderShortcut@@UAGJKPAK0@Z.c)
 *     ?GetDefaultColumnState@CFolderShortcut@@UAGJIPAK@Z @ 0x69BB7830 (-GetDefaultColumnState@CFolderShortcut@@UAGJIPAK@Z.c)
 *     ?GetDefaultSearchGUID@CFolderShortcut@@UAGJPAU_GUID@@@Z @ 0x69BB7870 (-GetDefaultSearchGUID@CFolderShortcut@@UAGJPAU_GUID@@@Z.c)
 *     ?GetDetailsEx@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BB7930 (-GetDetailsEx@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BB7970 (-GetDetailsOf@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CFolderShortcut@@UAGJIPAU_tagpropertykey@@@Z @ 0x69BB8710 (-MapColumnToSCID@CFolderShortcut@@UAGJIPAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 */

int __thiscall CFolderShortcut::_GetFolder2(CFolderShortcut *this)
{
  char *v2; // edi
  int result; // eax

  v2 = (char *)this + 84;
  if ( *((_DWORD *)this + 21) )
    return 0;
  result = CFolderShortcut::_GetFolder(this, 0);
  if ( result >= 0 )
    return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 20))(
             ***((_DWORD ***)this + 20),
             *((_DWORD *)this + 20),
             &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             v2);
  return result;
}
