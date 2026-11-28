/*
 * XREFs of ?_EnsureNavigationWindow@CExplorerBrowser@@AAEJXZ @ 0x69AB185F
 * Callers:
 *     ?BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957790 (-BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?SetExplorerReadyCallback@CPerfTrackProvider@@QAEXPAUHWND__@@I@Z @ 0x6996D73D (-SetExplorerReadyCallback@CPerfTrackProvider@@QAEXPAUHWND__@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CExplorerBrowser::_EnsureNavigationWindow(CExplorerBrowser *this)
{
  HWND v2; // eax
  HWND Window; // eax
  CPerfTrackProvider *v4; // ecx
  SHChangeNotifyEntry pshcne; // [esp+Ch] [ebp-34h] BYREF
  WNDCLASSW WndClass; // [esp+14h] [ebp-2Ch] BYREF

  v2 = (HWND)*((_DWORD *)this + 61);
  if ( !v2 )
  {
    v2 = 0;
    if ( !*((_DWORD *)this + 67) )
    {
      WndClass.hInstance = g_hinst;
      WndClass.style = 0;
      WndClass.cbClsExtra = 0;
      WndClass.hIcon = 0;
      WndClass.hCursor = 0;
      WndClass.lpszMenuName = 0;
      WndClass.lpfnWndProc = (WNDPROC)CExplorerBrowser::s_NavigationWndProc;
      WndClass.cbWndExtra = 4;
      WndClass.hbrBackground = (HBRUSH)2;
      WndClass.lpszClassName = L"ExplorerBrowserNavigation";
      RegisterClassW(&WndClass);
      Window = SHFusionCreateWindowEx(
                 0x80u,
                 L"ExplorerBrowserNavigation",
                 L"ExplorerBrowserNavigation",
                 0x80000000,
                 0,
                 0,
                 0,
                 0,
                 0,
                 0,
                 0,
                 this);
      v4 = (CPerfTrackProvider *)*((_DWORD *)this + 229);
      *((_DWORD *)this + 61) = Window;
      if ( v4 && Window )
        CPerfTrackProvider::SetExplorerReadyCallback(v4, (int)this, Window, 0x401u);
      v2 = (HWND)*((_DWORD *)this + 61);
      if ( v2 )
      {
        pshcne.pidl = 0;
        pshcne.fRecursive = 1;
        *((_DWORD *)this + 1) = SHChangeNotifyRegister(v2, 32771, 20692, 0x410u, 1, &pshcne);
        v2 = (HWND)*((_DWORD *)this + 61);
      }
    }
  }
  return v2 != 0 ? 0 : -2147467259;
}
