/*
 * XREFs of ?OnSetChanged@CIncludeInLibrary@@UAGJPAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@J@Z @ 0x69C9A270
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AAEJXZ @ 0x69C9AB60 (-_AddItemsToPopup@CIncludeInLibrary@@AAEJXZ.c)
 */

int __stdcall CIncludeInLibrary::OnSetChanged(int a1, int a2, int a3, int a4)
{
  if ( a3 == 2 )
    CIncludeInLibrary::_AddItemsToPopup((CIncludeInLibrary *)(a1 - 4));
  return 0;
}
