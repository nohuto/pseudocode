/*
 * XREFs of sub_180352DE4 @ 0x180352DE4
 * Callers:
 *     sub_180356514 @ 0x180356514 (sub_180356514.c)
 * Callees:
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_18010E75C @ 0x18010E75C (sub_18010E75C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180352DE4(HWND *a1, HWND a2, int *a3)
{
  signed int v3; // ebx
  LONG WindowLongW; // eax
  HWND v8; // rax
  LONG v9; // eax
  HWND v10; // rax
  HWND v11; // rsi
  LPARAM v12; // rcx
  LPARAM lParam[10]; // [rsp+60h] [rbp-78h] BYREF
  _DWORD v15[2]; // [rsp+B0h] [rbp-28h] BYREF

  v3 = 0;
  if ( !qword_180706FB8 )
  {
    qword_180706FB8 = (__int64)LoadLibraryW(L"msftedit.dll");
    if ( !qword_180706FB8 )
      v3 = sub_1800B4744();
  }
  if ( v3 >= 0 )
  {
    WindowLongW = GetWindowLongW(a1[43], -20);
    v8 = sub_180076EC0(
           (WindowLongW & 0x400000) != 0 ? 0x3000 : 0,
           L"RICHEDIT50W",
           0LL,
           0x50000044u,
           *a3,
           a3[1],
           a3[2] - *a3,
           a3[3] - a3[1],
           a2,
           (HMENU)0x100,
           hInstance,
           a1);
    a1[44] = v8;
    if ( !v8 )
      return (unsigned int)sub_1800B4744();
    if ( (unsigned int)sub_180076184((__int64)v8, (__int64)sub_180358340, 256LL, (__int64)a1) )
    {
      v3 = 0;
    }
    else
    {
      v3 = sub_1800B4744();
      if ( v3 < 0 )
        return (unsigned int)v3;
    }
    v15[0] = 8;
    v15[1] = 1;
    sub_18010E75C((__int64)v15);
    v9 = GetWindowLongW(a1[43], -20);
    v10 = sub_180076EC0(
            ((v9 & 0x400000) != 0 ? 0x2000 : 0) | 0x80028u,
            L"tooltips_class32",
            0LL,
            0x80000102,
            0,
            0,
            0,
            0,
            a1[44],
            0LL,
            hInstance,
            0LL);
    a1[45] = v10;
    v11 = v10;
    if ( v10 )
    {
      memset(lParam, 0, 0x48uLL);
      v12 = (LPARAM)a1[44];
      lParam[6] = -1LL;
      lParam[2] = v12;
      lParam[0] = 0x11100000048LL;
      lParam[1] = (LPARAM)a2;
      SendMessageW(v11, 0x432u, 0LL, (LPARAM)lParam);
      SendMessageW(a1[45], 0x401u, 1uLL, 0LL);
    }
  }
  return (unsigned int)v3;
}
