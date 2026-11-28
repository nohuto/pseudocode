/*
 * XREFs of ?_NeedToTrackMouse@CRatingsControl@@AAEHPAUHWND__@@@Z @ 0x69BBAD84
 * Callers:
 *     ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AAEXPAUHWND__@@@Z @ 0x69BBAC95 (-_EnsureCheckMouseTrackingTimer@CRatingsControl@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CRatingsControl::_NeedToTrackMouse(CRatingsControl *this, HWND hWnd)
{
  int v3; // esi
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  GetWindowRect(hWnd, &Rect);
  v3 = 0;
  if ( !*((_DWORD *)this + 53)
    && !*((_DWORD *)this + 46)
    && IsWindowVisible(hWnd)
    && Rect.right != Rect.left
    && Rect.bottom != Rect.top
    && (*((_DWORD *)this + 50) & 6) == 2 )
  {
    return GetCapture() == 0;
  }
  return v3;
}
