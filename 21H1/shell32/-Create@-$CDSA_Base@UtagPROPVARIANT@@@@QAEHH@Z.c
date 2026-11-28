/*
 * XREFs of ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z @ 0x698A72CD
 * Callers:
 *     ?PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x698A726A (-PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@@Z @ 0x699009E0 (-CancelInform@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@@Z.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QAGJABU_GUID@@@Z @ 0x69900AA8 (-CancelInform@CBrowserProgressAggregator@@QAGJABU_GUID@@@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ @ 0x69901C30 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ.c)
 *     ?AddRelatedFolderType@CTopViewDescription@@UAGJABU_GUID@@@Z @ 0x69A59720 (-AddRelatedFolderType@CTopViewDescription@@UAGJABU_GUID@@@Z.c)
 *     ?AddUnspecifiedValue@CBaseCategorizer@@IAEJABUtagPROPVARIANT@@@Z @ 0x69A806BE (-AddUnspecifiedValue@CBaseCategorizer@@IAEJABUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

BOOL __thiscall CDSA_Base<tagPROPVARIANT>::Create(HDSA *this, int cItemGrow)
{
  HDSA v3; // eax

  v3 = DSA_Create(16, cItemGrow);
  *this = v3;
  return v3 != 0;
}
