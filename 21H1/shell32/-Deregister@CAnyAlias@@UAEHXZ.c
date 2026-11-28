/*
 * XREFs of ?Deregister@CAnyAlias@@UAEHXZ @ 0x698D1AC0
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AAEKAAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x6993CC63 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AAEKAAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?RemoveAlias@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAVCAnyAlias@@@Z @ 0x698D1AFC (-RemoveAlias@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAVCAnyAlias@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69945007 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveClient@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAVCCollapsingClient@@@Z @ 0x69945EF8 (-RemoveClient@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAVCCollapsingClient@@@Z.c)
 */

int __thiscall CAnyAlias::Deregister(CChangeNotify **this)
{
  int v2; // edi

  v2 = 0;
  if ( CChangeNotify::RemoveClient(this[7], this[1], 0, (struct CCollapsingClient *)this) >= 0
    && CChangeNotify::RemoveAlias(this[7], this[14], (struct CAnyAlias *)this) >= 0 )
  {
    v2 = 1;
    CChangeNotify::RemoveAliasedRealLocationsListIfUnused(this[7], this[14]);
  }
  return v2;
}
