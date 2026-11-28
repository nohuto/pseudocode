/*
 * XREFs of ?OnContentsChanged@CDefView@@UAGJH@Z @ 0x6994A030
 * Callers:
 *     ?_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z @ 0x69949F31 (-_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z.c)
 * Callees:
 *     ?_SelectDelaySelectedItems@CDefView@@AAEXH@Z @ 0x6994A06F (-_SelectDelaySelectedItems@CDefView@@AAEXH@Z.c)
 *     ?_OnContentsChanged@CDefView@@AAEXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x6994A1B5 (-_OnContentsChanged@CDefView@@AAEXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 */

int __stdcall CDefView::OnContentsChanged(CDefView *this, int a2)
{
  CDefView::_OnContentsChanged((char *)this - 176, 2 * (a2 != 0) + 1);
  *((_DWORD *)this + 127) = 0;
  CDefView::_SelectDelaySelectedItems((CDefView *)((char *)this - 176), 1);
  return 0;
}
