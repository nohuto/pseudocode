/*
 * XREFs of sub_1803DFE90 @ 0x1803DFE90
 * Callers:
 *     sub_1803E0684 @ 0x1803E0684 (sub_1803E0684.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18052E938 @ 0x18052E938 (sub_18052E938.c)
 */

__int64 __fastcall sub_1803DFE90(__int64 a1, int a2)
{
  HWND v4; // rcx
  int v5; // ebx
  LONG WindowLongW; // eax
  int v7; // esi
  int v8; // r9d
  bool v9; // zf
  LONG x; // r8d
  HWND v11; // rcx
  LONG v12; // eax
  tagPOINT Point; // [rsp+40h] [rbp-20h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-18h] BYREF

  if ( GetCursorPos(&Point) && PtInRect((const RECT *)(a1 + 24), Point) )
  {
    v4 = *(HWND *)(a1 + 56);
    *(_OWORD *)lParam = 0LL;
    SendMessageW(v4, 0x419u, 0LL, (LPARAM)lParam);
    v5 = (LODWORD(lParam[0]) + LODWORD(lParam[1])) / 2 + dword_180700DD4;
    WindowLongW = GetWindowLongW(*(HWND *)(a1 + 48), -20);
    v7 = a2 - v5;
    v8 = Point.y - (HIDWORD(lParam[0]) + HIDWORD(lParam[1])) / 2 - dword_180700DD0;
    v9 = (WindowLongW & 0x400000) == 0;
    x = Point.x;
  }
  else
  {
    v11 = *(HWND *)(a1 + 56);
    *(_OWORD *)lParam = 0LL;
    SendMessageW(v11, 0x419u, 0LL, (LPARAM)lParam);
    v5 = (LODWORD(lParam[0]) + LODWORD(lParam[1])) / 2 + dword_180700DD4;
    v12 = GetWindowLongW(*(HWND *)(a1 + 48), -20);
    v7 = a2 - v5;
    x = (*(_DWORD *)(a1 + 24) + *(_DWORD *)(a1 + 32)) / 2;
    Point.x = x;
    Point.y = (*(_DWORD *)(a1 + 28) + *(_DWORD *)(a1 + 36)) / 2;
    v8 = Point.y - (HIDWORD(lParam[0]) + HIDWORD(lParam[1])) / 2 - dword_180700DD0;
    v9 = (v12 & 0x400000) == 0;
  }
  if ( v9 )
    v7 = v5;
  SetWindowPos(*(HWND *)(a1 + 48), HWND_MESSAGE|0x2LL, x - v7, v8, 0, 0, 1u);
  return sub_18052E938(*(HWND *)(a1 + 48), Point);
}
