/*
 * XREFs of ?s_NavigationWndProc@CExplorerBrowser@@CGJPAUHWND__@@IIJ@Z @ 0x69AB1FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CExplorerBrowser@@UAGKXZ @ 0x69901420 (-Release@CExplorerBrowser@@UAGKXZ.c)
 *     ?_OnBrowseObject@CExplorerBrowser@@AAEJXZ @ 0x69957842 (-_OnBrowseObject@CExplorerBrowser@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnFSNotify@CExplorerBrowser@@AAEXIJ@Z @ 0x69AB1A2F (-_OnFSNotify@CExplorerBrowser@@AAEXIJ@Z.c)
 */

int __stdcall CExplorerBrowser::s_NavigationWndProc(HWND hWnd, UINT Msg, void *wParam, LONG *wParam_4)
{
  LONG *v4; // ecx
  int v5; // ebx
  LONG WindowLongW; // edi
  LPARAM v8; // [esp+0h] [ebp-14h]
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  v4 = wParam_4;
  v5 = 0;
  ppvOut = wParam_4;
  if ( Msg == 129 )
  {
    WindowLongW = *wParam_4;
    if ( !*wParam_4 )
      return DefWindowProcW(hWnd, Msg, __PAIR64__((unsigned int)v4, (unsigned int)wParam), v8);
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongW + 132));
    SetWindowLongW(hWnd, 0, WindowLongW);
  }
  else
  {
    WindowLongW = GetWindowLongW(hWnd, 0);
  }
  v4 = (LONG *)ppvOut;
  if ( !WindowLongW )
    return DefWindowProcW(hWnd, Msg, __PAIR64__((unsigned int)v4, (unsigned int)wParam), v8);
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongW + 132));
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongW(hWnd, 0, 0);
      CExplorerBrowser::Release((CExplorerBrowser *)(WindowLongW + 8));
      break;
    case 0x400u:
      if ( !*(_DWORD *)(WindowLongW + 268) )
        CExplorerBrowser::_OnBrowseObject((CExplorerBrowser *)WindowLongW);
      break;
    case 0x401u:
      if ( IUnknown_QueryService(
             *(IUnknown **)(WindowLongW + 152),
             &IID_IFolderView,
             &_GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
             &ppvOut) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 20))(*(_DWORD *)(*(_DWORD *)ppvOut + 20), ppvOut);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      }
      break;
    case 0x410u:
      CExplorerBrowser::_OnFSNotify((CExplorerBrowser *)WindowLongW, wParam, (DWORD)ppvOut);
      break;
    default:
      v5 = DefWindowProcW(hWnd, Msg, __PAIR64__((unsigned int)ppvOut, (unsigned int)wParam), v8);
      break;
  }
  CExplorerBrowser::Release((CExplorerBrowser *)(WindowLongW + 8));
  return v5;
}
