/*
 * XREFs of ?_FillDone@CDefView@@AAEXXZ @ 0x699484D3
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AAEJXZ @ 0x6994B2CA (-_OnCollectionCreated@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?_ApplySniffedFolderType@CDefView@@AAEXXZ @ 0x69928867 (-_ApplySniffedFolderType@CDefView@@AAEXXZ.c)
 *     ?Release@CDefView@@UAGKXZ @ 0x69947B20 (-Release@CDefView@@UAGKXZ.c)
 *     ?SetViewSQMInfo@CDefView@@UAGJK@Z @ 0x69948570 (-SetViewSQMInfo@CDefView@@UAGJK@Z.c)
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_ShowHideListView@CDefView@@AAEJXZ @ 0x69949984 (-_ShowHideListView@CDefView@@AAEJXZ.c)
 *     ?_CallRefresh@CDefView@@AAEXH@Z @ 0x6994B271 (-_CallRefresh@CDefView@@AAEXH@Z.c)
 *     ?OnPaintDone@CDefView@@UAGJXZ @ 0x6996AF80 (-OnPaintDone@CDefView@@UAGJXZ.c)
 */

void __thiscall CDefView::_FillDone(CDefView *this)
{
  LPARAM v2; // [esp+0h] [ebp-Ch]
  void (__cdecl *v3)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-Ch]

  _InterlockedIncrement((volatile signed __int32 *)this + 64);
  CDefView::_ApplySniffedFolderType(this);
  *((_DWORD *)this + 113) &= ~0x400u;
  CDefView::_ShowHideListView(this);
  CDefView::_CallRefresh(this, 0);
  PostMessageW(*((HWND *)this + 89), 0x4A4u, 0LL, v2);
  CDefView::Release(this);
  if ( !IListControl_GetItemCount(*((_DWORD *)this + 195), 0) )
    CDefView::OnPaintDone((CDefView *)((char *)this + 176));
  if ( !*((_DWORD *)this + 175) )
  {
    *((_DWORD *)this + 175) = 1;
    CDefView::SetViewSQMInfo((CDefView *)((char *)this + 172), 1u);
  }
  SetTimer(*((HWND *)this + 89), 0x3E800000009uLL, 0, v3);
}
