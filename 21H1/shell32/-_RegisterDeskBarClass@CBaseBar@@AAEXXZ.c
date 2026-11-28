/*
 * XREFs of ?_RegisterDeskBarClass@CBaseBar@@AAEXXZ @ 0x69CDC506
 * Callers:
 *     ?SetClient@CBaseBar@@UAGJPAUIUnknown@@@Z @ 0x69CDC170 (-SetClient@CBaseBar@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBaseBar::_RegisterDeskBarClass(CBaseBar *this)
{
  WNDCLASSW WndClass; // [esp+Ch] [ebp-2Ch] BYREF

  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0;
  WndClass.lpszMenuName = 0;
  WndClass.style = (*(int (__thiscall **)(CBaseBar *))(*(_DWORD *)this + 60))(this);
  WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  WndClass.cbWndExtra = 4;
  WndClass.hInstance = g_hinst;
  WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)16;
  WndClass.lpszClassName = L"BaseBar";
  RegisterClassW(&WndClass);
}
