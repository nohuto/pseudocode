/*
 * XREFs of ?CollapseAllGroups@CListViewHost@@UEAAJXZ @ 0x18044C660
 * Callers:
 *     ?InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z @ 0x18044DDD0 (-InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z.c)
 * Callees:
 *     ?_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z @ 0x1804512E4 (-_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z.c)
 *     IListView_GetGroupCount @ 0x180541048 (IListView_GetGroupCount.c)
 */

__int64 __fastcall CListViewHost::CollapseAllGroups(CListViewHost *this)
{
  int v2; // edi
  int GroupCount; // esi

  if ( (*((_DWORD *)this + 204) & 0x200) != 0 )
  {
    v2 = 0;
    GroupCount = IListView_GetGroupCount(*((_QWORD *)this + 105));
    if ( GroupCount > 0 )
    {
      do
        CListViewHost::_ExpandOrCollapseGroup((CListViewHost *)((char *)this - 72), v2++, 0);
      while ( v2 < GroupCount );
    }
  }
  return 0LL;
}
