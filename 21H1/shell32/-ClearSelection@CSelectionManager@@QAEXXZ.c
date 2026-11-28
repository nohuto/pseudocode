/*
 * XREFs of ?ClearSelection@CSelectionManager@@QAEXXZ @ 0x69978745
 * Callers:
 *     ?Destroy@CListViewHost@@UAGJXZ @ 0x69978620 (-Destroy@CListViewHost@@UAGJXZ.c)
 *     ?_OnClearSelection@CListViewHost@@AAEXXZ @ 0x69C05721 (-_OnClearSelection@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     _DSA_DeleteAllItems@4 @ 0x69916330 (_DSA_DeleteAllItems@4.c)
 *     _DSA_EnumCallback@12 @ 0x69956630 (_DSA_EnumCallback@12.c)
 */

void __thiscall CSelectionManager::ClearSelection(HDSA *this)
{
  g_pfn_DSA_EnumCallback(this[2], (PFNDAENUMCALLBACK)CSelectionManager::s_ClearSelectedItemEntry, 0);
  if ( this[2] )
    DSA_DeleteAllItems(this[2]);
}
