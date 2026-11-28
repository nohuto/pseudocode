/*
 * XREFs of ?_AreAllChildrenLibraries@CHomeGroupUserGroupedFolder@@AAE_NPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@@Z @ 0x69C48B58
 * Callers:
 *     ?GetAttributesOf@CHomeGroupUserGroupedFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69C46CF0 (-GetAttributesOf@CHomeGroupUserGroupedFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?_IsChildLibrary@CHomeGroupUserGroupedFolder@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C4955C (-_IsChildLibrary@CHomeGroupUserGroupedFolder@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 */

bool __thiscall CHomeGroupUserGroupedFolder::_AreAllChildrenLibraries(
        CHomeGroupUserGroupedFolder *this,
        struct IShellFolder *a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *const *a4)
{
  unsigned int v4; // ebx
  bool result; // al

  v4 = 0;
  if ( !a3 || (result = 1, !a4) )
    result = 0;
  if ( a3 )
  {
    do
    {
      if ( !result )
        break;
      result = CHomeGroupUserGroupedFolder::_IsChildLibrary(this, a2, a4[v4++]);
    }
    while ( v4 < a3 );
  }
  return result;
}
