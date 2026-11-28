/*
 * XREFs of ?_AreAllChildrenLibraries@CHomeGroupUserGroupedFolder@@AEAA_NPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1804AC918
 * Callers:
 *     ?GetAttributesOf@CHomeGroupUserGroupedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1804A9FD0 (-GetAttributesOf@CHomeGroupUserGroupedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?_IsChildLibrary@CHomeGroupUserGroupedFolder@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804AD4B8 (-_IsChildLibrary@CHomeGroupUserGroupedFolder@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

bool __fastcall CHomeGroupUserGroupedFolder::_AreAllChildrenLibraries(
        CHomeGroupUserGroupedFolder *this,
        struct IShellFolder *a2,
        unsigned int a3,
        const struct _ITEMID_CHILD **a4)
{
  const struct _ITEMID_CHILD **v4; // rbx
  bool result; // al
  unsigned int i; // edi

  v4 = a4;
  result = a3 && a4;
  for ( i = 0; i < a3; ++v4 )
  {
    if ( !result )
      break;
    result = CHomeGroupUserGroupedFolder::_IsChildLibrary(this, a2, *v4);
    ++i;
  }
  return result;
}
