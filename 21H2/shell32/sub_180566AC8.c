/*
 * XREFs of sub_180566AC8 @ 0x180566AC8
 * Callers:
 *     sub_180566620 @ 0x180566620 (sub_180566620.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

ATOM __fastcall sub_180566AC8(__int64 a1)
{
  UINT v1; // eax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-60h] BYREF

  *(&WndClass.style + 1) = 0;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  WndClass.cbWndExtra = 8;
  WndClass.style = v1;
  WndClass.lpfnWndProc = (WNDPROC)sub_18004BE20;
  WndClass.hInstance = hInstance;
  WndClass.hbrBackground = (HBRUSH)16;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"BaseBar";
  return RegisterClassW(&WndClass);
}
