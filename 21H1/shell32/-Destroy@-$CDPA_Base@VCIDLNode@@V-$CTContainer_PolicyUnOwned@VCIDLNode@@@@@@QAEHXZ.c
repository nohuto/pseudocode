/*
 * XREFs of ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ @ 0x699443DA
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x6993A232 (-ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6993BEEF (-AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69945007 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699454E9 (-ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6995E22E (-_ResetRelatedInterrupts@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??_GCIDLMatchMany@@QAEPAXI@Z @ 0x699709C5 (--_GCIDLMatchMany@@QAEPAXI@Z.c)
 *     ?MatchOne@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHPAPAU3@@Z @ 0x69AB0608 (-MatchOne@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHPAPAU3@@Z.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 */

BOOL __thiscall CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy(HDPA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    DPA_DestroyCallback(*this, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
