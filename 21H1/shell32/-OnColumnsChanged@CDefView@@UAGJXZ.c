/*
 * XREFs of ?OnColumnsChanged@CDefView@@UAGJXZ @ 0x6992B580
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AAEXABU_tagpropertykey@@II@Z @ 0x6992B38F (-_AddColumnToListView@CListViewHost@@AAEXABU_tagpropertykey@@II@Z.c)
 * Callees:
 *     ?_OnColumnsChanged@CDefView@@AAEXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x6992B59B (-_OnColumnsChanged@CDefView@@AAEXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 */

int __stdcall CDefView::OnColumnsChanged(CDefView *this)
{
  CDefView::_OnColumnsChanged((char *)this - 176, 7);
  return 0;
}
