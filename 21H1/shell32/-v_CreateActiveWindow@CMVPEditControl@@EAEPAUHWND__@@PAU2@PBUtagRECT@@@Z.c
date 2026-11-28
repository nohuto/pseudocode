/*
 * XREFs of ?v_CreateActiveWindow@CMVPEditControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B3EDE0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HWND __thiscall CMVPEditControl::v_CreateActiveWindow(CMVPEditControl *this, HWND hWndParent, const struct tagRECT *a3)
{
  HINSTANCE v4; // eax
  LONG WindowLongW; // eax
  HWND Window; // eax
  int v7; // ecx
  const WCHAR *v9; // [esp-4h] [ebp-4Ch]
  WNDCLASSW WndClass; // [esp+Ch] [ebp-3Ch] BYREF
  _BYTE v11[16]; // [esp+34h] [ebp-14h] BYREF

  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Properties_MVPControl_Create_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v4 = g_hinst;
  *((_BYTE *)this + 468) &= ~8u;
  *((_BYTE *)this + 469) |= 6u;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0;
  WndClass.lpszMenuName = 0;
  WndClass.style = 0;
  WndClass.lpfnWndProc = (WNDPROC)CMVPEditControl::s_OuterWindowProc;
  WndClass.cbWndExtra = 4;
  WndClass.hInstance = v4;
  WndClass.hbrBackground = 0;
  WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"SHELLDLL_MVPEditControl";
  RegisterClassW(&WndClass);
  WindowLongW = GetWindowLongW(*((HWND *)this + 15), -20);
  Window = SHFusionCreateWindowEx(
             (WindowLongW & 0x400000) != 0 ? 0x400000 : 0,
             L"SHELLDLL_MVPEditControl",
             0,
             0x52000000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             hWndParent,
             0,
             g_hinst,
             this);
  v9 = (const WCHAR *)*((_DWORD *)this + 26);
  *((_DWORD *)this + 53) = Window;
  SetWindowTheme(Window, *((LPCWSTR *)this + 25), v9);
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)Properties_MVPControl_Create_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return (HWND)*((_DWORD *)this + 53);
}
