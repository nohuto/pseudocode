/*
 * XREFs of ?_StartListViewDoneEvent@CListViewHost@@AAEXXZ @ 0x6994A243
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z @ 0x69949396 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z @ 0x69949F31 (-_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AAEXW4FOLDERVIEWMODE@@I@Z @ 0x69951F96 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AAEXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AAEJI@Z @ 0x69C03EBB (-_AddGroupsToListView@CListViewHost@@AAEJI@Z.c)
 * Callees:
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CListViewHost::_StartListViewDoneEvent(HWND *this)
{
  IUnknown *v2; // ecx
  tagRECT Rect; // [esp+8h] [ebp-14h] BYREF

  if ( ((unsigned int)this[123] & 0x1000) == 0 )
  {
    GetClientRect(this[121], &Rect);
    if ( Rect.right != Rect.left && Rect.bottom != Rect.top && (GetWindowLongW(this[121], -16) & 0x10000000) != 0 )
    {
      v2 = (IUnknown *)this[1];
      this[123] = (HWND)((unsigned int)this[123] | 0x1000);
      TrackOperation(v2, (int)L"ViewPaintDone", 1, 0);
    }
  }
}
