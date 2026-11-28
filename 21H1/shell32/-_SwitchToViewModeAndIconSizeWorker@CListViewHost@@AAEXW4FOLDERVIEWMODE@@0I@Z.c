/*
 * XREFs of ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z @ 0x69949396
 * Callers:
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AAEXW4FOLDERVIEWMODE@@I@Z @ 0x69951F96 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AAEXW4FOLDERVIEWMODE@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AAEXXZ @ 0x6992B611 (-_UpdateArrangeFeedback@CListViewHost@@AAEXXZ.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AAEXXZ @ 0x6994A243 (-_StartListViewDoneEvent@CListViewHost@@AAEXXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AAEXI@Z @ 0x6994B9CD (-_SetIconSizeInternal@CListViewHost@@AAEXI@Z.c)
 *     ?_SetViewMode@CListViewHost@@AAEXW4FOLDERVIEWMODE@@@Z @ 0x6994BF6C (-_SetViewMode@CListViewHost@@AAEXW4FOLDERVIEWMODE@@@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 *     ?_OnPostViewModeSwitch@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0@Z @ 0x6995EA09 (-_OnPostViewModeSwitch@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_OnPreViewModeSwitch@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0@Z @ 0x69969A5A (-_OnPreViewModeSwitch@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CListViewHost::_SwitchToViewModeAndIconSizeWorker(
        CListViewHost *this,
        enum FOLDERVIEWMODE a2,
        enum FOLDERVIEWMODE a3,
        unsigned int a4)
{
  HWND Focus; // eax
  HWND hWnd; // [esp+14h] [ebp-18h]
  struct IListControlHost *v7[4]; // [esp+18h] [ebp-14h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  hWnd = GetFocus();
  Focus = GetFocus();
  v7[0] = (struct IListControlHost *)(SHIsChildOrSelf(*((_DWORD *)this + 121), Focus) == 0);
  if ( a2 != a3 )
  {
    CListViewHost::_OnPreViewModeSwitch(this, a2, a3);
    CListViewHost::_SetViewMode(this, a3);
  }
  if ( *((_DWORD *)this + 126) == a4 )
  {
    if ( a2 == a3 )
      return;
    CListViewHost::UpdateIconSpacing(this);
  }
  else
  {
    CListViewHost::_SetIconSizeInternal(this, a4);
    CListViewHost::_StartListViewDoneEvent(this);
  }
  if ( a2 != a3 )
  {
    CListViewHost::_OnPostViewModeSwitch(this, a2, a3);
    CListViewHost::_UpdateArrangeFeedback(this);
    if ( v7[0] )
    {
      v7[0] = 0;
      v8 = 0;
      if ( CListViewHost::_GetHost(this, v7) >= 0 )
        (*(void (__thiscall **)(_DWORD, struct IListControlHost *))(*(_DWORD *)v7[0] + 64))(
          *(_DWORD *)(*(_DWORD *)v7[0] + 64),
          v7[0]);
      SetFocus(*((HWND *)this + 121));
      v8 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
    }
    else
    {
      SetFocus(hWnd);
    }
    CListViewHost::_StartListViewDoneEvent(this);
  }
}
