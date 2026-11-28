/*
 * XREFs of sub_180358690 @ 0x180358690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180358690(__int64 a1, HWND a2, int *a3)
{
  LONG WindowLongW; // eax
  HWND v7; // rax
  const WCHAR *v8; // r8
  const WCHAR *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  WNDCLASSW WndClass; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v14[16]; // [rsp+B0h] [rbp+17h] BYREF

  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_18064A860, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  *(_BYTE *)(a1 + 704) &= ~8u;
  *(_BYTE *)(a1 + 705) |= 6u;
  *(&WndClass.style + 1) = 0;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.style = 0;
  WndClass.lpfnWndProc = (WNDPROC)sub_1803583C0;
  WndClass.hInstance = hInstance;
  WndClass.cbWndExtra = 8;
  WndClass.hbrBackground = 0LL;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"SHELLDLL_MVPEditControl";
  RegisterClassW(&WndClass);
  WindowLongW = GetWindowLongW(*(HWND *)(a1 + 112), -20);
  v7 = sub_180076EC0(
         (WindowLongW & 0x400000) != 0 ? 0x400000 : 0,
         L"SHELLDLL_MVPEditControl",
         0LL,
         0x52000000u,
         *a3,
         a3[1],
         a3[2] - *a3,
         a3[3] - a3[1],
         a2,
         0LL,
         hInstance,
         (LPVOID)a1);
  v8 = *(const WCHAR **)(a1 + 184);
  v9 = *(const WCHAR **)(a1 + 176);
  *(_QWORD *)(a1 + 344) = v7;
  SetWindowTheme(v7, v9, v8);
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(v10, &stru_180649D90, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  return *(_QWORD *)(a1 + 344);
}
