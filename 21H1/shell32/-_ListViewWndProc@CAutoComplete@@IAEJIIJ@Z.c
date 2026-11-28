/*
 * XREFs of ?_ListViewWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698E0792
 * Callers:
 *     ?s_ListViewWndProc@CAutoComplete@@KGJPAUHWND__@@IIJ@Z @ 0x698E0760 (-s_ListViewWndProc@CAutoComplete@@KGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAutoComplete::_ListViewWndProc(CAutoComplete *this, UINT Msg, WPARAM wParam)
{
  unsigned int v4; // eax
  HWND v6; // eax
  WPARAM v7; // [esp-8h] [ebp-2Ch]
  LPARAM v8; // [esp+0h] [ebp-24h]
  tagRECT Rect; // [esp+10h] [ebp-14h] BYREF

  if ( Msg > 0x202 )
  {
    if ( Msg < 0x204 || Msg > 0x205 && Msg - 519 > 1 )
      goto LABEL_10;
    goto LABEL_20;
  }
  if ( Msg >= 0x201 )
  {
LABEL_20:
    *((_DWORD *)this + 309) = 1;
    CallWindowProcW(*((WNDPROC *)this + 277), *((HWND *)this + 294), Msg, wParam, v8);
    *((_DWORD *)this + 309) = 0;
    return 0;
  }
  if ( Msg == 2 )
  {
    RemovePropW(*((HWND *)this + 294), L"CAutoComplete_This");
    if ( *((_DWORD *)this + 277) )
    {
      SetWindowLongW(*((HWND *)this + 294), -4, *((_DWORD *)this + 277));
      CallWindowProcW(*((WNDPROC *)this + 277), *((HWND *)this + 294), 2u, wParam, v8);
      *((_DWORD *)this + 277) = 0;
    }
    return 0;
  }
  if ( Msg != 61 )
  {
    v4 = HIDWORD(wParam);
    if ( Msg != 132 )
      return CallWindowProcW(
               (WNDPROC)*((_DWORD *)this + 277),
               (HWND)*((_DWORD *)this + 294),
               Msg,
               __PAIR64__(v4, wParam),
               v8);
    v6 = (HWND)*((_DWORD *)this + 296);
    if ( v6 )
    {
      GetWindowRect(v6, &Rect);
      if ( PtInRect(&Rect, (POINT)__PAIR64__(SHIWORD(wParam), SWORD2(wParam))) )
        return -1;
    }
LABEL_10:
    v4 = HIDWORD(wParam);
    return CallWindowProcW(
             (WNDPROC)*((_DWORD *)this + 277),
             (HWND)*((_DWORD *)this + 294),
             Msg,
             __PAIR64__(v4, wParam),
             v8);
  }
  v4 = HIDWORD(wParam);
  if ( HIDWORD(wParam) != -4 )
    return CallWindowProcW(
             (WNDPROC)*((_DWORD *)this + 277),
             (HWND)*((_DWORD *)this + 294),
             Msg,
             __PAIR64__(v4, wParam),
             v8);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
  if ( CreateStdAccessibleObject(
         *((HWND *)this + 294),
         -4,
         &_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
         (void **)this + 6) < 0 )
    goto LABEL_10;
  HIDWORD(v7) = this != 0 ? (char *)this + 20 : 0;
  LODWORD(v7) = wParam;
  return LresultFromObject(&IID_IAccessible, v7, (LPUNKNOWN)v8);
}
