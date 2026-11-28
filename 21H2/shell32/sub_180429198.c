/*
 * XREFs of sub_180429198 @ 0x180429198
 * Callers:
 *     sub_1804285B0 @ 0x1804285B0 (sub_1804285B0.c)
 * Callees:
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180429198(LPVOID a1, HWND a2, int *a3)
{
  unsigned int v3; // r14d
  HWND v7; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-29h] BYREF

  v3 = 0;
  *(_QWORD *)&WndClass.style = 3LL;
  WndClass.cbClsExtra = 0;
  WndClass.lpfnWndProc = (WNDPROC)sub_18042A380;
  WndClass.hInstance = hInstance;
  memset(&WndClass.hIcon, 0, 32);
  WndClass.cbWndExtra = 8;
  WndClass.lpszClassName = L"PropertyControlBase";
  RegisterClassW(&WndClass);
  v7 = sub_180076EC0(
         0,
         L"PropertyControlBase",
         0LL,
         0x52000000u,
         *a3,
         a3[1],
         a3[2] - *a3,
         a3[3] - a3[1],
         a2,
         (HMENU)0x100,
         hInstance,
         a1);
  *((_QWORD *)a1 + 14) = v7;
  if ( !v7 )
    return (unsigned int)sub_1800B4744();
  return v3;
}
