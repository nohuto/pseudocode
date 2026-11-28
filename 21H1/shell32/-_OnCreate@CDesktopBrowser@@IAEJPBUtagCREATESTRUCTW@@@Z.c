/*
 * XREFs of ?_OnCreate@CDesktopBrowser@@IAEJPBUtagCREATESTRUCTW@@@Z @ 0x698FBEE7
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IAEJXZ @ 0x698FC027 (-_CreateDesktopView@CDesktopBrowser@@IAEJXZ.c)
 *     ?LoadAndSetFileExplorerAppMode@@YG?AW4PreferredAppMode@@_N@Z @ 0x698FC2F6 (-LoadAndSetFileExplorerAppMode@@YG-AW4PreferredAppMode@@_N@Z.c)
 *     ?ZOrderManager_Create@@YGJPAPAUIZOrderManager@@@Z @ 0x698FC310 (-ZOrderManager_Create@@YGJPAPAUIZOrderManager@@@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IAEXXZ @ 0x699126A5 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IAEXXZ.c)
 *     ?_GetListview@CDesktopBrowser@@IAEPAUHWND__@@PAU2@@Z @ 0x69915795 (-_GetListview@CDesktopBrowser@@IAEPAUHWND__@@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDesktopBrowser::_OnCreate(CDesktopBrowser *this, const struct tagCREATESTRUCTW *a2)
{
  CDesktopBrowser *v3; // ecx
  int DesktopView; // ebx
  HWND Listview; // eax
  LPARAM v7; // [esp+0h] [ebp-1Ch]
  tagGESTURECONFIG pGestureConfig; // [esp+Ch] [ebp-10h] BYREF

  DesktopView = ZOrderManager_Create((struct IZOrderManager **)v7);
  if ( DesktopView >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 116) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 116) + 16),
      *((_DWORD *)this + 116),
      (char *)this + 120);
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 116) + 20))(
      *(_DWORD *)(**((_DWORD **)this + 116) + 20),
      *((_DWORD *)this + 116),
      *((_DWORD *)this + 18));
    LoadAndSetFileExplorerAppMode();
    DesktopView = CDesktopBrowser::_CreateDesktopView(this);
    if ( DesktopView >= 0 )
      SendMessageW(*((HWND *)this + 18), 0x128u, 0x10001uLL, v7);
    SHGetThreadRef((IUnknown **)this + 29);
    SetPropW(*((HWND *)this + 18), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
    SetPropW(*((HWND *)this + 18), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
    SetPropW(*((HWND *)this + 18), L"DesktopWindow", HANDLE_FLAG_INHERIT);
    (*(void (__thiscall **)(_DWORD, _DWORD, CDesktopBrowser *))(**((_DWORD **)this + 21) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 21) + 12),
      *((_DWORD *)this + 21),
      this);
  }
  Listview = CDesktopBrowser::_GetListview(v3, *((HWND *)this + 19));
  pGestureConfig.dwWant = 0;
  pGestureConfig.dwID = 3;
  pGestureConfig.dwBlock = 1;
  SetGestureConfig(Listview, 0, 1u, &pGestureConfig, 0xCu);
  (*(void (__thiscall **)(_DWORD, _DWORD, CDesktopBrowser *))(**((_DWORD **)this + 21) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 21) + 12),
    *((_DWORD *)this + 21),
    this);
  if ( !WTSRegisterSessionNotification(*((HWND *)this + 18), 0) )
    SetTimer(*((HWND *)this + 18), 0x138800000004uLL, 0, (TIMERPROC)v7);
  CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(this);
  return DesktopView;
}
