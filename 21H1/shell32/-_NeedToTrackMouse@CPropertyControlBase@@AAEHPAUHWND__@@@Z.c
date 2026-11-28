/*
 * XREFs of ?_NeedToTrackMouse@CPropertyControlBase@@AAEHPAUHWND__@@@Z @ 0x69BE7F24
 * Callers:
 *     ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AAEXPAUHWND__@@@Z @ 0x69BE7C90 (-_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnTimer@CPropertyControlBase@@AAEXPAUHWND__@@IJ@Z @ 0x69BE840E (-_OnTimer@CPropertyControlBase@@AAEXPAUHWND__@@IJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CPropertyControlBase::_NeedToTrackMouse(CPropertyControlBase *this, HWND hWnd)
{
  int v3; // esi
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  GetWindowRect(hWnd, &Rect);
  v3 = 0;
  if ( !*((_DWORD *)this + 44)
    && !*((_DWORD *)this + 35)
    && IsWindowVisible(hWnd)
    && Rect.right != Rect.left
    && Rect.bottom != Rect.top
    && (*((_DWORD *)this + 30) & 6) == 2
    && !*((_DWORD *)this + 16) )
  {
    return GetCapture() == 0;
  }
  return v3;
}
