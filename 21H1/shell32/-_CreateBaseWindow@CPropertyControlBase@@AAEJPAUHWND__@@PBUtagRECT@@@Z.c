/*
 * XREFs of ?_CreateBaseWindow@CPropertyControlBase@@AAEJPAUHWND__@@PBUtagRECT@@@Z @ 0x69BE7A1B
 * Callers:
 *     ?Create@CPropertyControlBase@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z @ 0x69BE7100 (-Create@CPropertyControlBase@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPropertyControlBase::_CreateBaseWindow(
        CPropertyControlBase *this,
        HWND hWndParent,
        const struct tagRECT *a3)
{
  HWND Window; // eax
  int result; // eax
  bool v6; // sf
  WNDCLASSW WndClass; // [esp+Ch] [ebp-2Ch] BYREF

  WndClass.hInstance = g_hinst;
  WndClass.cbClsExtra = 0;
  memset(&WndClass.hIcon, 0, 16);
  WndClass.style = 3;
  WndClass.lpfnWndProc = (WNDPROC)CPropertyControlBase::s_BaseWindowProc;
  WndClass.cbWndExtra = 4;
  WndClass.lpszClassName = L"PropertyControlBase";
  RegisterClassW(&WndClass);
  Window = SHFusionCreateWindowEx(
             0,
             L"PropertyControlBase",
             0,
             0x52000000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             hWndParent,
             (HMENU)0x100,
             g_hinst,
             this);
  *((_DWORD *)this + 15) = Window;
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
