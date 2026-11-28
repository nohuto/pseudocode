/*
 * XREFs of ?_CreateEditWindow@CRatingsControl@@AAEJPAUHWND__@@PBUtagRECT@@@Z @ 0x69BBA719
 * Callers:
 *     ?Create@CRatingsControl@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z @ 0x69BB9CC0 (-Create@CRatingsControl@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CRatingsControl::_CreateEditWindow(CRatingsControl *this, HWND hWndParent, const struct tagRECT *a3)
{
  HWND Window; // eax
  int result; // eax
  bool v6; // sf
  WNDCLASSW WndClass; // [esp+Ch] [ebp-2Ch] BYREF

  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0;
  WndClass.lpszMenuName = 0;
  WndClass.style = 0;
  WndClass.lpfnWndProc = (WNDPROC)CRatingsControl::s_EditWindowProc;
  WndClass.cbWndExtra = 4;
  WndClass.hInstance = g_hinst;
  WndClass.hbrBackground = 0;
  WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"RatingsControl";
  RegisterClassW(&WndClass);
  Window = SHFusionCreateWindowEx(
             0,
             L"RatingsControl",
             0,
             0x50000000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             hWndParent,
             (HMENU)0x100,
             g_hinst,
             this);
  *((_DWORD *)this + 22) = Window;
  if ( Window )
    return 0;
  result = GetLastError();
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
    return -2147467259;
  return result;
}
