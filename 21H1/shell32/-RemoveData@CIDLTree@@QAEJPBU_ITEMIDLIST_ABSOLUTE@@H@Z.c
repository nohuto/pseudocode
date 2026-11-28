/*
 * XREFs of ?RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69945126
 * Callers:
 *     ?RemoveAlias@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAVCAnyAlias@@@Z @ 0x698D1AFC (-RemoveAlias@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAVCAnyAlias@@@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0 (-_InsertAlias@CChangeNotify@@AAEHPAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69945007 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699454E9 (-ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FoundItem@CExplorerBrowser@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69AAF450 (-FoundItem@CExplorerBrowser@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UAGJJ@Z @ 0x69AB1030 (-WalkComplete@CExplorerBrowser@@UAGJJ@Z.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IAEJH@Z @ 0x6994516C (-_RemoveData@CIDLNode@@IAEJH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CIDLTree::RemoveData(CIDLNode **this, const struct _ITEMIDLIST_ABSOLUTE *a2, int a3)
{
  CIDLNode *v4; // [esp+0h] [ebp-8h] BYREF

  if ( CIDLNode::GetNode(this, 0, a2, &v4, 0) < 0 )
    return -2147418113;
  else
    return CIDLNode::_RemoveData(v4, a3);
}
