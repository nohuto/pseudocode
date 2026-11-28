/*
 * XREFs of ?_GetFolder2@CMyDocsFolder@@AEAAJXZ @ 0x180370520
 * Callers:
 *     ?EnumSearches@CMyDocsFolder@@UEAAJPEAPEAUIEnumExtraSearch@@@Z @ 0x18036FBC0 (-EnumSearches@CMyDocsFolder@@UEAAJPEAPEAUIEnumExtraSearch@@@Z.c)
 *     ?GetDefaultColumn@CMyDocsFolder@@UEAAJKPEAK0@Z @ 0x18036FD60 (-GetDefaultColumn@CMyDocsFolder@@UEAAJKPEAK0@Z.c)
 *     ?GetDefaultColumnState@CMyDocsFolder@@UEAAJIPEAK@Z @ 0x18036FDD0 (-GetDefaultColumnState@CMyDocsFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultSearchGUID@CMyDocsFolder@@UEAAJPEAU_GUID@@@Z @ 0x18036FE30 (-GetDefaultSearchGUID@CMyDocsFolder@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetDetailsEx@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18036FE80 (-GetDetailsEx@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18036FEF0 (-GetDetailsOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CMyDocsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180370100 (-MapColumnToSCID@CMyDocsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x180370574 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::_GetFolder2(CMyDocsFolder *this)
{
  __int64 result; // rax

  if ( *((_QWORD *)this + 6) )
    return 0LL;
  result = CMyDocsFolder::_GetFolder(this);
  if ( (int)result >= 0 )
    return SHWeakQueryInterface(
             (char *)this + 8,
             *((_QWORD *)this + 4),
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             (char *)this + 48);
  return result;
}
