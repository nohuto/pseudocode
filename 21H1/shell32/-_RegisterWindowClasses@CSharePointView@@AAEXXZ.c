/*
 * XREFs of ?_RegisterWindowClasses@CSharePointView@@AAEXXZ @ 0x69C1EA6E
 * Callers:
 *     ?_CreateWebControl@CSharePointView@@AAEJPAUHWND__@@PBUtagRECT@@@Z @ 0x69C1DA5F (-_CreateWebControl@CSharePointView@@AAEJPAUHWND__@@PBUtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSharePointView::_RegisterWindowClasses(CSharePointView *this)
{
  FARPROC DllRegisterWindowClasses; // esi
  WNDCLASSW WndClass; // [esp+4h] [ebp-34h] BYREF
  _DWORD v3[2]; // [esp+2Ch] [ebp-Ch] BYREF

  if ( dword_69D47C14 )
  {
    DllRegisterWindowClasses = (FARPROC)dword_69D47C10;
  }
  else
  {
    dword_69D47C14 = (int)LoadLibraryW(L"shdocvw.dll");
    DllRegisterWindowClasses = GetProcAddress((HMODULE)dword_69D47C14, "DllRegisterWindowClasses");
    dword_69D47C10 = (int)DllRegisterWindowClasses;
  }
  if ( DllRegisterWindowClasses )
  {
    v3[0] = 8;
    v3[1] = 1;
    ((void (__thiscall *)(FARPROC, _DWORD *))DllRegisterWindowClasses)(DllRegisterWindowClasses, v3);
  }
  WndClass.lpfnWndProc = (WNDPROC)CSharePointView::s_ViewWndProc;
  WndClass.style = 0;
  WndClass.cbClsExtra = 0;
  WndClass.cbWndExtra = 0;
  WndClass.hIcon = 0;
  WndClass.lpszMenuName = 0;
  WndClass.hbrBackground = (HBRUSH)6;
  WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"SharePointView";
  RegisterClassW(&WndClass);
}
