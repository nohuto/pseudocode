/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1800319D0
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180031790 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1804526E4 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x1800B1AE0 (DSA_DeleteAllItems.c)
 *     DSA_EnumCallback @ 0x1800B3C20 (DSA_EnumCallback.c)
 */

void __fastcall CSelectionManager::ClearSelection(HDSA *this)
{
  struct _DSA *v2; // rcx

  DSA_EnumCallback(this[2], CSelectionManager::s_ClearSelectedItemEntry, 0LL);
  v2 = this[2];
  if ( v2 )
    g_pfn_DSA_DeleteAllItems(v2);
}
