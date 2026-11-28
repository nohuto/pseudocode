/*
 * XREFs of ?_GetFolder2@CMyDocsFolder@@AAEJXZ @ 0x69B54530
 * Callers:
 *     ?EnumSearches@CMyDocsFolder@@UAGJPAPAUIEnumExtraSearch@@@Z @ 0x69B53EB0 (-EnumSearches@CMyDocsFolder@@UAGJPAPAUIEnumExtraSearch@@@Z.c)
 *     ?GetDefaultColumn@CMyDocsFolder@@UAGJKPAK0@Z @ 0x69B53FF0 (-GetDefaultColumn@CMyDocsFolder@@UAGJKPAK0@Z.c)
 *     ?GetDefaultColumnState@CMyDocsFolder@@UAGJIPAK@Z @ 0x69B54030 (-GetDefaultColumnState@CMyDocsFolder@@UAGJIPAK@Z.c)
 *     ?GetDefaultSearchGUID@CMyDocsFolder@@UAGJPAU_GUID@@@Z @ 0x69B54070 (-GetDefaultSearchGUID@CMyDocsFolder@@UAGJPAU_GUID@@@Z.c)
 *     ?GetDetailsEx@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B540A0 (-GetDetailsEx@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B540E0 (-GetDetailsOf@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CMyDocsFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69B54270 (-MapColumnToSCID@CMyDocsFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AAEJXZ @ 0x69B5455E (-_GetFolder@CMyDocsFolder@@AAEJXZ.c)
 */

int __thiscall CMyDocsFolder::_GetFolder2(CMyDocsFolder *this)
{
  int result; // eax
  char *v3; // edi

  result = 0;
  v3 = (char *)this + 24;
  if ( !*((_DWORD *)this + 6) )
  {
    result = CMyDocsFolder::_GetFolder(this);
    if ( result >= 0 )
      return SHWeakQueryInterface(
               (char *)this + 4,
               *((_DWORD *)this + 4),
               &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               v3);
  }
  return result;
}
