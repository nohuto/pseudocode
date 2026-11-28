/*
 * XREFs of ?OrderList_Reorder@@YGXPAU_DPA@@@Z @ 0x69C485DA
 * Callers:
 *     ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AAEJPAUIShellFolder@@PAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x69C495F1 (-_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AAEJPAUIShellFolder@@PAV-$CDPA@UORDERITEM@@V-.c)
 *     ?OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD7940 (-OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?OrderList_Merge@@YGXPAU_DPA@@0HJP6GXPAXPBU_ITEMID_CHILD@@@Z1@Z @ 0x69CD80F5 (-OrderList_Merge@@YGXPAU_DPA@@0HJP6GXPAXPBU_ITEMID_CHILD@@@Z1@Z.c)
 *     ?_OnFSNotifyAdd@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CDA3E0 (-_OnFSNotifyAdd@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IAEXPAU_DPA@@0@Z @ 0x69CE4C72 (-_MergeSeparator@CMenuSFToolbar@@IAEXPAU_DPA@@0@Z.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4F50 (-_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall OrderList_Reorder(int *this)
{
  int i; // edx

  for ( i = *this; --i >= 0; *(_DWORD *)(*(_DWORD *)(this[1] + 4 * i) + 4) = i )
    ;
}
