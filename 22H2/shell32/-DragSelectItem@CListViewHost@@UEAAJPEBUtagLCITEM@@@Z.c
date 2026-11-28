/*
 * XREFs of ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x18044C790
 * Callers:
 *     <none>
 * Callees:
 *     LVUtil_DragSetItemState @ 0x1801D64DC (LVUtil_DragSetItemState.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x18045228C (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CListViewHost::DragSelectItem(CListViewHost *this, const struct tagLCITEM *a2)
{
  int v3; // eax
  HWND v4; // rdi
  int v5; // esi
  int i; // ebx
  int v7; // r8d

  v3 = CListViewHost::_LCItemToItemIndex((CListViewHost *)((char *)this - 72), a2);
  v4 = (HWND)*((_QWORD *)this + 100);
  v5 = v3;
  for ( i = SendMessageW(v4, 0x1004u, 0LL, 0LL); --i >= 0; LVUtil_DragSetItemState(v4, i, v7) )
  {
    v7 = 0;
    if ( i == v5 )
      v7 = 8;
  }
  return 0LL;
}
