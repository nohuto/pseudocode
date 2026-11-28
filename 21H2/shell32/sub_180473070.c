/*
 * XREFs of sub_180473070 @ 0x180473070
 * Callers:
 *     sub_180471C24 @ 0x180471C24 (sub_180471C24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

ATOM sub_180473070()
{
  FARPROC DllRegisterWindowClasses; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-60h] BYREF
  _DWORD v3[2]; // [rsp+70h] [rbp-10h] BYREF

  if ( qword_1807072F8 )
  {
    DllRegisterWindowClasses = (FARPROC)qword_180707300;
  }
  else
  {
    qword_1807072F8 = (__int64)LoadLibraryW(L"shdocvw.dll");
    DllRegisterWindowClasses = GetProcAddress((HMODULE)qword_1807072F8, "DllRegisterWindowClasses");
    qword_180707300 = (__int64)DllRegisterWindowClasses;
  }
  if ( DllRegisterWindowClasses )
  {
    v3[0] = 8;
    v3[1] = 1;
    ((void (__fastcall *)(_DWORD *))DllRegisterWindowClasses)(v3);
  }
  *(_QWORD *)&WndClass.style = 0LL;
  *(_QWORD *)&WndClass.cbClsExtra = 0LL;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.lpfnWndProc = (WNDPROC)sub_1804738B0;
  WndClass.hbrBackground = (HBRUSH)6;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hInstance = hInstance;
  WndClass.lpszClassName = L"SharePointView";
  return RegisterClassW(&WndClass);
}
