/*
 * XREFs of ?_PropagateMessage@CDesktopBrowser@@IAEXIIJH@Z @ 0x69915574
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z @ 0x699155DA (-_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDesktopBrowser::_PropagateMessage(CDesktopBrowser *this, LPARAM a2, int a3, int a4)
{
  bool v5; // zf
  HWND v6; // eax
  LPARAM v7; // [esp-4h] [ebp-20h]
  LPARAM lParam; // [esp+8h] [ebp-14h] BYREF
  int v9; // [esp+10h] [ebp-Ch]
  int v10; // [esp+14h] [ebp-8h]

  lParam = a2;
  v5 = *((_DWORD *)this + 18) == 0;
  v9 = a3;
  v10 = 1;
  if ( !v5 )
  {
    LODWORD(v7) = &lParam;
    EnumChildWindows(*((HWND *)this + 18), PropagateCallback, v7);
  }
  v6 = (HWND)*((_DWORD *)this + 33);
  if ( v6 )
  {
    LODWORD(v7) = &lParam;
    EnumChildWindows(v6, PropagateCallback, v7);
  }
}
