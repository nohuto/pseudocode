/*
 * XREFs of sub_1800873D8 @ 0x1800873D8
 * Callers:
 *     sub_18006BD40 @ 0x18006BD40 (sub_18006BD40.c)
 *     sub_180084BD4 @ 0x180084BD4 (sub_180084BD4.c)
 *     sub_180085DCC @ 0x180085DCC (sub_180085DCC.c)
 * Callees:
 *     sub_180087520 @ 0x180087520 (sub_180087520.c)
 *     sub_180087608 @ 0x180087608 (sub_180087608.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800873D8(__int64 a1, __int64 a2, HWND a3)
{
  __int64 v5; // rdx
  int v6; // esi
  int v7; // ebx
  HWND i; // r14
  int v9; // eax
  unsigned int v10; // ebx
  tagRECT Rect; // [rsp+40h] [rbp-138h] BYREF
  _OWORD v13[16]; // [rsp+50h] [rbp-128h] BYREF
  void *retaddr; // [rsp+178h] [rbp+0h]

  GetClientRect(*(HWND *)(a1 + 136), &Rect);
  SetWindowPos(*(HWND *)(a1 + 144), 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v5 = *(unsigned int *)(a1 + 292);
  if ( (unsigned int)v5 >= 0x10 || !(unsigned __int8)sub_180087608(a1, v5, v13) )
    return 0LL;
  v6 = *(_DWORD *)(a1 + 292);
  v7 = 0;
  for ( i = *(HWND *)(a1 + 144); v7 < v6; ++v7 )
  {
    if ( !MapWindowPoints(a3, i, (LPPOINT)&v13[v7], 2u) )
      break;
  }
  v9 = sub_180087520(a1, a3, v13);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 1739LL, "shell\\shell32\\unicpp\\desktop.cpp", (unsigned int)v9);
  return v10;
}
