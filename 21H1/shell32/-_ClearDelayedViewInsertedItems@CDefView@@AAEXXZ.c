/*
 * XREFs of ?_ClearDelayedViewInsertedItems@CDefView@@AAEXXZ @ 0x69977FE7
 * Callers:
 *     ?_OnSelectionOrFocusChanged@CDefView@@AAEXXZ @ 0x6996C456 (-_OnSelectionOrFocusChanged@CDefView@@AAEXXZ.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CGHPAUSAP_ITEM@@PAX@Z @ 0x69977E70 (-s_DSAFreeDelaySelectCB@CDefView@@CGHPAUSAP_ITEM@@PAX@Z.c)
 */

void __thiscall CDefView::_ClearDelayedViewInsertedItems(CDefView *this)
{
  int *v2; // esi
  int v3; // esi
  LPVOID *ItemPtr; // eax

  v2 = (int *)*((_DWORD *)this + 124);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  while ( --v3 >= 0 )
  {
    ItemPtr = (LPVOID *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 124), v3);
    if ( ItemPtr[5] )
    {
      if ( *ItemPtr )
      {
        CDefView::s_DSAFreeDelaySelectCB(ItemPtr, 0);
        DSA_DeleteItem(*((HDSA *)this + 124), v3);
      }
    }
  }
}
