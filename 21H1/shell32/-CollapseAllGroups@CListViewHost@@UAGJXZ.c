/*
 * XREFs of ?CollapseAllGroups@CListViewHost@@UAGJXZ @ 0x69C016C0
 * Callers:
 *     ?InvokeSelectionContextMenu@CListViewHost@@UAGJH@Z @ 0x69C028B0 (-InvokeSelectionContextMenu@CListViewHost@@UAGJH@Z.c)
 * Callees:
 *     ?_ExpandOrCollapseGroup@CListViewHost@@AAEXHH@Z @ 0x69C048DA (-_ExpandOrCollapseGroup@CListViewHost@@AAEXHH@Z.c)
 *     _IListView_GetGroupCount@4 @ 0x69CBFCAE (_IListView_GetGroupCount@4.c)
 */

int __stdcall CListViewHost::CollapseAllGroups(void **this)
{
  int GroupCount; // ebx
  int i; // edi

  if ( ((unsigned int)this[114] & 0x200) != 0 )
  {
    GroupCount = IListView_GetGroupCount(this[119]);
    for ( i = 0; i < GroupCount; ++i )
      CListViewHost::_ExpandOrCollapseGroup((CListViewHost *)(this - 9), i, 0);
  }
  return 0;
}
